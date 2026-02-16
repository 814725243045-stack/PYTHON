#include <stdio.h>

int main() {
    int num1, num2, sum;

    // Ask the user to input two numbers
    printf("Enter two integers: ");
    // Read the input from the user
    scanf("%d %d", &num1, &num2);

    // Calculate the sum of two numbers
    sum = num1 + num2;

    // Print the result
    printf("Sum: %d", sum);

    return 0;
}
