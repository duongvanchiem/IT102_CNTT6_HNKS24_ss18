#include <stdio.h>
int main() {
    int a = 42;
    int *p = &a;
    printf("Value of a (direct): %d\n", a);
    printf("Address of a (using &): %p\n", (void*)&a);
    printf("Value of a (via pointer): %d\n", *p);
    printf("Address of a (via pointer): %p\n", (void*)p);
    return 0;
}
