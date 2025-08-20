#include <stdio.h>
void sum(int *x, int *y, int *result) {
    *result = *x + *y;
}
int main() {
    int a = 7, b = 13;
    int result;
    sum(&a, &b, &result);
    printf("Sum of %d and %d = %d\n", a, b, result);
    return 0;
}
