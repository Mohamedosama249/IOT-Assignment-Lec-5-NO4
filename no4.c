#include <stdio.h>

int main() {
    int n;
    int first = 1, diff = 2, term;
    printf("Enter the term number (n): ");
    scanf("%d", &n);
    term = first + (n - 1) * diff;
    printf("The %dth term of the series is %d\n", n, term);
    return 0;
}
