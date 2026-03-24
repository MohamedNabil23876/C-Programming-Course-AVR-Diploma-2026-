// ============================================================
//  Queue Implementation in C
//  Author : Mohamed Nabil
//  Standard: C99
// ============================================================
//
//  QUEUE = FIFO (First In, First Out)
//  Like a bank queue — the first person to arrive
//  is the first person to be served.
//
//  Operations:
//    enqueue(x) -> add x to the rear of the queue
//    dequeue()  -> remove and return the front element
//    front()    -> see the front element without removing it
//    isEmpty    -> is the queue empty?
//    isFull     -> is the queue full?
//
//  Memory layout:
//
//  front                    rear
//    |                        |
//  [ 10 ][ 20 ][ 30 ][ 40 ][ 50 ]
//
//  After dequeue():
//  front               rear
//    |                   |
//  [    ][ 20 ][ 30 ][ 40 ][ 50 ]
//
//  Circular Array trick:
//  Instead of shifting all elements left after each dequeue,
//  we use modulo arithmetic so the indices wrap around.
//  This keeps enqueue and dequeue both O(1).
// ============================================================

#include <stdio.h>
#include <stdlib.h>

// ── Terminal Colors ─────────────────────────────────────────
#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define CYAN    "\033[36m"
#define BOLD    "\033[1m"

// ── Print Helpers ───────────────────────────────────────────
#define HEADER(t) printf("\n" BOLD CYAN \
    "╔══════════════════════════════════════════╗\n" \
    "║  %-40s║\n" \
    "╚══════════════════════════════════════════╝\n" RESET, t)

#define SECTION(s) printf(BOLD YELLOW "\n  -- " s " --\n" RESET)


// ============================================================
// ||  PART 1: QUEUE — Array Based (Circular)               ||
// ============================================================
//
//  Why Circular?
//  Without the circular trick, after several dequeue calls
//  the front index moves forward and early slots are wasted.
//  With circular indexing (% QUEUE_MAX), those slots are reused.
//
//  Example — rear wraps to index 0 after filling to the end:
//
//  front=2                   rear=1   (wrapped!)
//    |                         |
//  [ 60 ][ 70 ][ 30 ][ 40 ][ 50 ]
//    0     1     2     3     4

#define QUEUE_MAX 5

typedef struct {
    int data[QUEUE_MAX]; // circular buffer
    int front;           // index of the first (oldest) element
    int rear;            // index of the last (newest) element
    int size;            // number of elements currently stored
} ArrayQueue;

// -- Initialize ----------------------------------------------
void queue_init(ArrayQueue* q) {
    q->front = 0;
    q->rear  = -1;
    q->size  = 0;
}

// -- Check if empty ------------------------------------------
int queue_isEmpty(const ArrayQueue* q) {
    return q->size == 0;
}

// -- Check if full -------------------------------------------
int queue_isFull(const ArrayQueue* q) {
    return q->size == QUEUE_MAX;
}

// -- Enqueue: add an element at the rear ---------------------
// Steps:
//   1. Check the queue is not full
//   2. Advance rear using modulo: rear = (rear + 1) % QUEUE_MAX
//      (this is the circular wrap-around)
//   3. Store value at data[rear]
//   4. Increment size
// Returns 1 on success, 0 on failure
int queue_enqueue(ArrayQueue* q, int value) {
    if (queue_isFull(q)) {
        printf(RED "  [Queue] Full! Cannot enqueue %d\n" RESET, value);
        return 0;
    }
    q->rear = (q->rear + 1) % QUEUE_MAX;  // circular increment
    q->data[q->rear] = value;
    q->size++;
    printf(GREEN "  [Queue] enqueue(%d) OK | size=%d front=%d rear=%d\n"
           RESET, value, q->size, q->front, q->rear);
    return 1;
}

// -- Dequeue: remove and return the front element ------------
// Steps:
//   1. Check the queue is not empty
//   2. Save value at data[front]
//   3. Advance front using modulo: front = (front + 1) % QUEUE_MAX
//   4. Decrement size
//   5. Return the saved value
// Returns the dequeued value, or -1 on failure
int queue_dequeue(ArrayQueue* q) {
    if (queue_isEmpty(q)) {
        printf(RED "  [Queue] Empty! Nothing to dequeue\n" RESET);
        return -1;
    }
    int value = q->data[q->front];
    q->front = (q->front + 1) % QUEUE_MAX;  // circular increment
    q->size--;
    printf(YELLOW "  [Queue] dequeue() = %d | size=%d front=%d\n"
           RESET, value, q->size, q->front);
    return value;
}

// -- Front: peek at the front element without removing it ----
int queue_front(const ArrayQueue* q) {
    if (queue_isEmpty(q)) return -1;
    return q->data[q->front];
}

// -- Print: display all elements from front to rear ----------
void queue_print(const ArrayQueue* q) {
    if (queue_isEmpty(q)) {
        printf(CYAN "  [Queue] Empty [ ]\n" RESET);
        return;
    }
    printf(CYAN "  [Queue] front -> ");
    for (int i = 0; i < q->size; i++) {
        int idx = (q->front + i) % QUEUE_MAX;  // circular indexing
        printf("[%d]", q->data[idx]);
        if (i < q->size - 1) printf(" -> ");
    }
    printf(" <- rear\n" RESET);
}


// ============================================================
// ||  PART 2: QUEUE — Linked List Based (Dynamic / Heap)   ||
// ============================================================
//
//  Same FIFO logic, but using a linked list.
//  We keep TWO pointers: front and rear.
//    enqueue -> always adds at rear
//    dequeue -> always removes from front
//
//  Memory layout (each node lives on the Heap):
//
//  front                        rear
//    |                            |
//  [10|next] -> [20|next] -> [30|NULL]
//
//  After enqueue(40):
//  front                              rear
//    |                                  |
//  [10|next] -> [20|next] -> [30|next] -> [40|NULL]
//
//  After dequeue():
//  front                    rear
//    |                        |
//  [20|next] -> [30|next] -> [40|NULL]

// Node structure for the linked queue
typedef struct QueueNode {
    int               data;  // value stored in this node
    struct QueueNode* next;  // pointer to the next node toward rear
} QueueNode;

// Linked queue holds front/rear pointers and a size counter
typedef struct {
    QueueNode* front;  // pointer to the oldest element (NULL if empty)
    QueueNode* rear;   // pointer to the newest element (NULL if empty)
    int        size;
} LinkedQueue;

// -- Initialize ----------------------------------------------
void lqueue_init(LinkedQueue* q) {
    q->front = NULL;
    q->rear  = NULL;
    q->size  = 0;
}

// -- Enqueue -------------------------------------------------
// Allocates a new node on the Heap and links it at the rear
void lqueue_enqueue(LinkedQueue* q, int value) {
    // Allocate a new node on the Heap
    QueueNode* node = (QueueNode*)malloc(sizeof(QueueNode));
    if (!node) {
        printf(RED "  [LQueue] malloc failed!\n" RESET);
        return;
    }
    node->data = value;
    node->next = NULL;  // new node is always the last one

    if (q->rear) {
        q->rear->next = node;  // old rear points to new node
    } else {
        q->front = node;       // queue was empty: front = rear = new node
    }
    q->rear = node;  // rear always moves to the newest node
    q->size++;
    printf(GREEN "  [LQueue] enqueue(%d) OK | size = %d\n" RESET, value, q->size);
}

// -- Dequeue -------------------------------------------------
// Removes the front node and frees its memory from the Heap
int lqueue_dequeue(LinkedQueue* q) {
    if (!q->front) {
        printf(RED "  [LQueue] Empty! Nothing to dequeue\n" RESET);
        return -1;
    }
    QueueNode* temp  = q->front;     // save front node pointer
    int        value = temp->data;   // save the value
    q->front = temp->next;           // front moves to the next node
    if (!q->front) {
        q->rear = NULL;  // queue is now empty: reset rear as well
    }
    free(temp);  // release the node's memory <- always do this!
    q->size--;
    printf(YELLOW "  [LQueue] dequeue() = %d | size = %d\n" RESET, value, q->size);
    return value;
}

// -- Front ---------------------------------------------------
int lqueue_front(const LinkedQueue* q) {
    if (!q->front) return -1;
    return q->front->data;
}

// -- Print ---------------------------------------------------
void lqueue_print(const LinkedQueue* q) {
    if (!q->front) {
        printf(CYAN "  [LQueue] Empty [ ]\n" RESET);
        return;
    }
    printf(CYAN "  [LQueue] front -> ");
    QueueNode* cur = q->front;
    while (cur) {
        printf("[%d]", cur->data);
        if (cur->next) printf(" -> ");
        cur = cur->next;
    }
    printf(" <- rear\n" RESET);
}

// -- Free all nodes ------------------------------------------
// Walk from front to rear and free every node
// Always call this when you are done with a linked queue
void lqueue_free(LinkedQueue* q) {
    while (q->front) {
        QueueNode* temp = q->front;
        q->front = temp->next;
        free(temp);
    }
    q->rear = NULL;
    q->size = 0;
    printf(GREEN "  [LQueue] All memory freed\n" RESET);
}


// ============================================================
// ||  MAIN                                                  ||
// ============================================================
int main(void) {

    printf(BOLD CYAN
        "\n╔══════════════════════════════════════════╗\n"
        "║      Queue in C  —  Mohamed Nabil        ║\n"
        "╚══════════════════════════════════════════╝\n"
        RESET);

    // ── Array-Based Circular Queue ──────────────────────────
    HEADER("1. Queue — Circular Array (FIFO)");

    ArrayQueue aq;
    queue_init(&aq);

    SECTION("Enqueue elements");
    queue_enqueue(&aq, 10);
    queue_enqueue(&aq, 20);
    queue_enqueue(&aq, 30);
    queue_enqueue(&aq, 40);
    queue_enqueue(&aq, 50);
    queue_enqueue(&aq, 60); // will fail — full

    SECTION("Current state");
    queue_print(&aq);
    printf(CYAN "  Front: %d\n" RESET, queue_front(&aq));

    SECTION("Dequeue two elements");
    queue_dequeue(&aq);
    queue_dequeue(&aq);
    queue_print(&aq);

    SECTION("Enqueue after dequeue (circular wrap)");
    queue_enqueue(&aq, 60);  // slots 0 and 1 are reused
    queue_enqueue(&aq, 70);
    queue_print(&aq);

    SECTION("Dequeue until empty");
    while (!queue_isEmpty(&aq)) queue_dequeue(&aq);
    queue_dequeue(&aq); // will fail — empty

    // ── Linked-List Queue ────────────────────────────────────
    HEADER("2. Queue — Linked List (Heap)");

    LinkedQueue lq;
    lqueue_init(&lq);

    SECTION("Enqueue elements");
    lqueue_enqueue(&lq, 1);
    lqueue_enqueue(&lq, 2);
    lqueue_enqueue(&lq, 3);
    lqueue_enqueue(&lq, 4);
    lqueue_print(&lq);

    SECTION("Dequeue two elements");
    lqueue_dequeue(&lq);
    lqueue_dequeue(&lq);
    lqueue_print(&lq);

    SECTION("Free all memory");
    lqueue_free(&lq);

    printf(BOLD CYAN
        "\n╔══════════════════════════════════════════╗\n"
        "║  Queue = FIFO: First In, First Out       ║\n"
        "║  Array      -> circular, fixed size      ║\n"
        "║  LinkedList -> dynamic size, needs free  ║\n"
        "╚══════════════════════════════════════════╝\n"
        RESET);

    return 0;
}

// ============================================================
//  Build & Run:
//    gcc -o queue queue.c && ./queue
// ============================================================
