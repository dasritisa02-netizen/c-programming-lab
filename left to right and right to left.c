//write a c program to Extra digits of an integer number (left to right and right to left)//
#include <stdio.h>
int main() {
    int num, temp, digit;
    int divisor = 1;
    printf("Enter a positive integer: ");
    scanf("%d", &num);
    if (num == 0) {
        printf("Right to Left: 0\n");
        printf("Left to Right: 0\n");
        return 0;
    }
    // 1. Extract digits from Right to Left
    printf("Right to Left: ");
    temp = num;
    while (temp > 0) {
        digit = temp % 10;       // Gets the last digit
        printf("%d ", digit);
        temp = temp / 10;        // Removes the last digit
    }
    printf("\n");
    // 2. Extract digits from Left to Right
    // First, find the largest power of 10 less than or equal to num
    temp = num;
    while (temp >= 10) {
        divisor = divisor * 10;
        temp = temp / 10;
    }
    printf("Left to Right: ");
    temp = num;
    while (divisor > 0) {
        digit = temp / divisor;  // Gets the leftmost digit
        printf("%d ", digit);
        temp = temp % divisor;   // Removes the leftmost digit
        divisor = divisor / 10;  // Moves to the next place value
    }
    printf("\n");
    return 0;
}

