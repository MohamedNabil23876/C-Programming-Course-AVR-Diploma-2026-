// ============================================================
//  Stack Implementation in C
//  Author : Mohamed Nabil
//  Standard: C99
// ============================================================
//
//  STACK = LIFO (Last In, First Out)
//  Like a stack of plates — the last plate you put on top
//  is the first one you take off.
//
//  Operations:
//    push(x)  -> add x on top of the stack
//    pop()    -> remove and return the top element
//    peek()   -> see the top element without removing it
//    isEmpty  -> is the stack empty?
//    isFull   -> is the stack full?
//
//  Memory layout:
//
//    top -> [ 30 ]   <- last in (first out)
//           [ 20 ]
//           [ 10 ]   <- first in (last out)
//          ---------
//           bottom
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
// ||  PART 1: STACK — Array Based                          ||
// ============================================================

#define STACK_MAX 5     // maximum number of elements

// Stack struct holds the array and a top index
typedef struct {
    int data[STACK_MAX]; // array that stores the elements
    int top;             // index of the top element (-1 if empty)
} ArrayStack;

// -- Initialize the stack ------------------------------------
// Sets top to -1 to indicate the stack is empty
void stack_init(ArrayStack* s) {
    s->top = -1;
}

// -- Check if the stack is empty -----------------------------
// Returns 1 (true) if empty, 0 (false) otherwise
int stack_isEmpty(const ArrayStack* s) {
    return s->top == -1;
}

// -- Check if the stack is full ------------------------------
// Returns 1 (true) if full, 0 (false) otherwise
int stack_isFull(const ArrayStack* s) {
    return s->top == STACK_MAX - 1;
}

// -- Push: add an element on top of the stack ----------------
// Steps:
//   1. Check the stack is not full (Stack Overflow guard)
//   2. Increment top by 1
//   3. Store value at data[top]
// Returns 1 on success, 0 on failure
int stack_push(ArrayStack* s, int value) {
    if (stack_isFull(s)) {
        printf(RED "  [Stack] Overflow! Cannot push %d\n" RESET, value);
        return 0;
    }
    s->top++;
    s->data[s->top] = value;
    printf(GREEN "  [Stack] push(%d) OK | top = %d\n" RESET, value, s->top);
    return 1;
}

// -- Pop: remove and return the top element ------------------
// Steps:
//   1. Check the stack is not empty (Stack Underflow guard)
//   2. Save the value at data[top]
//   3. Decrement top by 1
//   4. Return the saved value
// Returns the popped value, or -1 on failure
int stack_pop(ArrayStack* s) {
    if (stack_isEmpty(s)) {
        printf(RED "  [Stack] Underflow! Stack is empty\n" RESET);
        return -1;
    }
    int value = s->data[s->top];
    s->top--;
    printf(YELLOW "  [Stack] pop() = %d | top = %d\n" RESET, value, s->top);
    return value;
}

// -- Peek: return the top element without removing it --------
// Returns the top value, or -1 if the stack is empty
int stack_peek(const ArrayStack* s) {
    if (stack_isEmpty(s)) {
        printf(RED "  [Stack] Empty — nothing to peek\n" RESET);
        return -1;
    }
    return s->data[s->top];
}

// -- Print: display all elements from top to bottom ----------
void stack_print(const ArrayStack* s) {
    if (stack_isEmpty(s)) {
        printf(CYAN "  [Stack] Empty [ ]\n" RESET);
        return;
    }
    printf(CYAN "  [Stack] top -> ");
    for (int i = s->top; i >= 0; i--) {
        printf("[%d]", s->data[i]);
        if (i > 0) printf(" -> ");
    }
    printf(" <- bottom\n" RESET);
}


// ============================================================
// ||  PART 2: STACK — Linked List Based (Dynamic / Heap)   ||
// ============================================================
//
//  Same LIFO logic, but using a linked list instead of array.
//
//  Advantages over array:
//    + Dynamic size — not limited to STACK_MAX
//    + Memory allocated only when needed
//
//  Disadvantages:
//    - Slightly slower due to malloc calls
//    - Must call free() to avoid memory leaks
//
//  Memory layout (each node lives on the Heap):
//
//  top (pointer)
//   |
//  [30|next] -> [20|next] -> [10|NULL]
//  (Heap)        (Heap)       (Heap)

// Node structure for the linked stack
typedef struct StackNode {
    int               data;  // value stored in this node
    struct StackNode* next;  // pointer to the node below
} StackNode;

// Linked stack holds a pointer to the top node and a size counter
typedef struct {
    StackNode* top;   // pointer to the top node (NULL if empty)
    int        size;  // number of elements currently in the stack
} LinkedStack;

// -- Initialize ----------------------------------------------
void lstack_init(LinkedStack* s) {
    s->top  = NULL;
    s->size = 0;
}

// -- Push ----------------------------------------------------
// Allocates a new node on the Heap, links it on top
void lstack_push(LinkedStack* s, int value) {
    // Allocate a new node on the Heap
    StackNode* node = (StackNode*)malloc(sizeof(StackNode));
    if (!node) {
        printf(RED "  [LStack] malloc failed!\n" RESET);
        return;
    }
    node->data = value;
    node->next = s->top;  // new node points to the old top
    s->top     = node;    // top now points to the new node
    s->size++;
    printf(GREEN "  [LStack] push(%d) OK | size = %d\n" RESET, value, s->size);
}

// -- Pop -----------------------------------------------------
// Removes the top node and frees its memory from the Heap
// Important: always free() removed nodes to prevent memory leaks
int lstack_pop(LinkedStack* s) {
    if (!s->top) {
        printf(RED "  [LStack] Underflow! Stack is empty\n" RESET);
        return -1;
    }
    StackNode* temp  = s->top;     // save top node pointer
    int        value = temp->data; // save the value
    s->top = temp->next;           // top moves to the node below
    free(temp);                    // release memory <- important!
    s->size--;
    printf(YELLOW "  [LStack] pop() = %d | size = %d\n" RESET, value, s->size);
    return value;
}

// -- Peek ----------------------------------------------------
int lstack_peek(const LinkedStack* s) {
    if (!s->top) return -1;
    return s->top->data;
}

// -- Print ---------------------------------------------------
void lstack_print(const LinkedStack* s) {
    if (!s->top) {
        printf(CYAN "  [LStack] Empty [ ]\n" RESET);
        return;
    }
    printf(CYAN "  [LStack] top -> ");
    StackNode* cur = s->top;
    while (cur) {
        printf("[%d]", cur->data);
        if (cur->next) printf(" -> ");
        cur = cur->next;
    }
    printf(" -> NULL\n" RESET);
}

// -- Free all nodes ------------------------------------------
// Always call this when you are done with a linked stack
// to release every node from the Heap
void lstack_free(LinkedStack* s) {
    while (s->top) {
        StackNode* temp = s->top;
        s->top = temp->next;
        free(temp);
    }
    s->size = 0;
    printf(GREEN "  [LStack] All memory freed\n" RESET);
}


// ============================================================
// ||  MAIN                                                  ||
// ============================================================
int main(void) {

    printf(BOLD CYAN
        "\n╔══════════════════════════════════════════╗\n"
        "║      Stack in C  —  Mohamed Nabil        ║\n"
        "╚══════════════════════════════════════════╝\n"
        RESET);

    // ── Array-Based Stack ───────────────────────────────────
    HEADER("1. Stack — Array Based (LIFO)");

    ArrayStack as;
    stack_init(&as);

    SECTION("Push elements");
    stack_push(&as, 10);
    stack_push(&as, 20);
    stack_push(&as, 30);
    stack_push(&as, 40);
    stack_push(&as, 50);
    stack_push(&as, 60); // will fail — overflow

    SECTION("Current state");
    stack_print(&as);
    printf(CYAN "  Peek (top): %d\n" RESET, stack_peek(&as));

    SECTION("Pop two elements");
    stack_pop(&as);
    stack_pop(&as);
    stack_print(&as);

    SECTION("Pop until empty");
    stack_pop(&as);
    stack_pop(&as);
    stack_pop(&as);
    stack_pop(&as); // will fail — underflow

    // ── Linked-List Stack ────────────────────────────────────
    HEADER("2. Stack — Linked List Based (Heap)");

    LinkedStack ls;
    lstack_init(&ls);

    SECTION("Push elements");
    lstack_push(&ls, 100);
    lstack_push(&ls, 200);
    lstack_push(&ls, 300);
    lstack_print(&ls);

    SECTION("Pop one element");
    lstack_pop(&ls);
    lstack_print(&ls);

    SECTION("Free all memory");
    lstack_free(&ls);

    printf(BOLD CYAN
        "\n╔══════════════════════════════════════════╗\n"
        "║  Stack = LIFO: Last In, First Out        ║\n"
        "║  Array      -> fixed size, fast          ║\n"
        "║  LinkedList -> dynamic size, needs free  ║\n"
        "╚══════════════════════════════════════════╝\n"
        RESET);

    return 0;
}

// ============================================================
//  Build & Run:
//    gcc -o stack stack.c && ./stack
// ============================================================
