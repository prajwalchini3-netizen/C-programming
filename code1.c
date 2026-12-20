#include <stdio.h>

int main()
{
    double first, second;
    char operation;

    printf("Enter an expression (e.g. 8 + 2): ");
    if (scanf("%lf %c %lf", &first, &operation, &second) != 3) {
        printf("Invalid input.\n");
        return 1;
    }

    switch (operation) {
        case '+':
            printf("Result: %.2f\n", first + second);
            break;
        case '-':
            printf("Result: %.2f\n", first - second);
            break;
  
            case '*':
            printf("Result: %.2f\n", first * second);
            break;
        case '/':
            if (second == 0) {
                printf("Error: cannot divide by zero.\n");
                return 1;
            }
            printf("Result: %.2f\n", first / second);
            break;
        default:
            printf("Unknown operator. Use +, -, *, or /.\n");
            return 1;
    }

    return 0;
}
