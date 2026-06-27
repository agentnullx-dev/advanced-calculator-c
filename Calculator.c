/*
 * ================================================
 * C Advanced Calculator
 * Simple yet Advanced Console Calculator in C
 *
 * Author : Adithiyaa (Self-taught Developer)
 *
 * Features: 
 *   - Basic Arithmetic Operations
 *   - Power, Square Root
 *   - Factorial
 *   - Trigonometric Functions (Sin, Cos)
 * ================================================
 */

#include <stdio.h>
#include <math.h>

// --------------------------------------------------
// Displays the main menu options
// --------------------------------------------------
void displayMenu() {
    printf("\n=== Advanced Calculator ===\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Power (x^y)\n");
    printf("6. Square Root\n");
    printf("7. Factorial\n");
    printf("8. Sine (in radians)\n");
    printf("9. Cosine (in radians)\n");
    printf("10. Exit\n");
    printf("Enter your choice: ");
}

int main() {
    int choice;
    double num1, num2, result;
    int n;

    while (1) {
        displayMenu();
        
        // --------------------------------------------------
        // After Main Menu
        // --------------------------------------------------
        
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                printf("Result: %.4f\n", num1 + num2);
                break;

            case 2:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                printf("Result: %.4f\n", num1 - num2);
                break;

            case 3:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                printf("Result: %.4f\n", num1 * num2);
                break;

            case 4:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                if(num2 == 0)
                    printf("Error: Division by zero!\n");
                else
                    printf("Result: %.4f\n", num1 / num2);
                break;

            case 5:
                printf("Enter base and exponent: ");
                scanf("%lf %lf", &num1, &num2);
                printf("Result: %.4f\n", pow(num1, num2));
                break;

            case 6:
                printf("Enter number: ");
                scanf("%lf", &num1);
                if (num1 < 0)
                    printf("Error: Cannot take square root of negative number!\n");
                else
                    printf("Result: %.4f\n", sqrt(num1));
                break;

            case 7:
                printf("Enter a positive integer: ");
                scanf("%d", &n);
                if (n < 0) {
                    printf("Error: Factorial not defined for negative numbers!\n");
                } else {
                    long long fact = 1;
                    for (int i = 1; i <= n; i++) {
                        fact *= i;
                    }
                    printf("Result: %lld\n", fact);
                }
                break;

            case 8:
                printf("Enter angle in radians: ");
                scanf("%lf", &num1);
                printf("sin(%.4f) = %.4f\n", num1, sin(num1));
                break;

            case 9:
                printf("Enter angle in radians: ");
                scanf("%lf", &num1);
                printf("cos(%.4f) = %.4f\n", num1, cos(num1));
                break;

            case 10:
                printf("Thank you! Goodbye.\n");
                return 0;

            default:
                printf("Invalid choice! Please try again.\n");
        }
        
        // --------------------------------------------------
        // End of operation :D
        // --------------------------------------------------
    }

    return 0;
}
