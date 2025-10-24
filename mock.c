#include <stdio.h>

// Function G which increments x and prints it
void G(int *x) {
    *x = *x + 1;
    printf("Current value of x: %d\n", *x);
}

// Function F which calls G iteratively x times
void F(int x) {
    int value = 0; // Initialize value to 0
    for (int i = 0; i < x; i++) {
        G(&value); // Call G with the address of value
    }
}

int main() {
    int num;
    printf("Enter the number of times to call G: ");
    scanf("%d", &num);
    F(num); // Call F with the input number
    return 0;
}
