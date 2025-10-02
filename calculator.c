// this will be the actual calculator

#include <math.h>
#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int multiply(int a, int b) {
    return a * b;
}

int divide(int a, int b) {
    if (b == 0) {
        printf("you cant do that :/");
        return 0;
    }
    return a / b;
}

int main(void) {
    char op;
    int num1, num2, result;

    printf("Enter operation (+, -, *, /): ");
    scanf(" %c", &op);

    printf("Enter first number: ");
    scanf(" %d", &num1);

    printf("Enter second number: ");
    scanf(" %d", &num2);

    switch(op) {
        case '+':
            result = add(num1, num2);
            printf("%d + %d = %d\n", num1, num2, result);
            break;
        case '-':
            result = subtract(num1, num2);
            printf("%d - %d = %d\n", num1, num2, result);
            break;
        case '*':
            result = multiply(num1, num2);
            printf("%d * %d = %d\n", num1, num2, result);
            break;
        case '/':
            result = divide(num1, num2);
            if (num2 != 0) {
                printf("%d / %d = %d\n", num1, num2, result);
            }
            break;
        default:
            printf("Error: Invalid operation '%c'\n", op);

    }

    return 0;
}
