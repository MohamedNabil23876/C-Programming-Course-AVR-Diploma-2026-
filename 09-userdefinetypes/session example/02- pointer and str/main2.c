typedef struct {
    int *ptr;
} Container;

int main() {
    Container c;

    
    int x = 5;
    c.ptr = &x;

    *(c.ptr) = 10;   

    printf("%d\n", x);  
}
