#include <stdio.h>

int main() {
    int n, arr[100], temp;
    int *start, *end, *ptr;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (ptr = arr; ptr < arr + n; ptr++) {
        scanf("%d", ptr);
    }

    // Reverse the array using two pointers
    start = arr;
    end = arr + n - 1;
    while (start < end) {
        temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }

    printf("Reversed array: ");
    for (ptr = arr; ptr < arr + n; ptr++) {
        printf("%d ", *ptr);
    }
    printf("\n");

    return 0;
}
