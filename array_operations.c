#include <stdio.h>

int main() {
    int n, arr[100];
    int *ptr;
    int sum = 0, pos = 0, neg = 0, zero = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    // (i) Read N elements
    printf("Enter %d elements:\n", n);
    for (ptr = arr; ptr < arr + n; ptr++) {
        scanf("%d", ptr);
    }

    // (ii) Calculate sum & (iii) Count positive, negative, and zero elements
    for (ptr = arr; ptr < arr + n; ptr++) {
        sum += *ptr;
        if (*ptr > 0) {
            pos++;
        } else if (*ptr < 0) {
            neg++;
        } else {
            zero++;
        }
    }

    printf("Sum of all elements: %d\n", sum);
    printf("Positive elements: %d\n", pos);
    printf("Negative elements: %d\n", neg);
    printf("Zero elements: %d\n", zero);

    // (iv) Display elements in reverse order
    printf("Elements in reverse order: ");
    for (ptr = arr + n - 1; ptr >= arr; ptr--) {
        printf("%d ", *ptr);
    }
    printf("\n");

    return 0;
}
