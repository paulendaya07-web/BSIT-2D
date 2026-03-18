#include <stdio.h>

// Function to swap two integers using pointers
void swap(int *a, int *b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 10;
    int y = 20;

    printf("Before Swapping:\n");
    printf("x = %d\n", x);
    printf("y = %d\n", y);

    // Call the swap function
    swap(&x, &y);

    printf("\nAfter Swapping:\n");
    printf("x = %d\n", x);
    printf("y = %d\n", y);

    return 0;
}

