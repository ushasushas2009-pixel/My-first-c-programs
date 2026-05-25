#include <stdio.h>

int main() {
    char operator;
    double num1, num2, result;

    // Anna Style Intro 😎
    printf("=== Usha oda Getthu Calculator ===\n");
    printf("Umagandan Anna Blessing la Start Aarom 👑\n\n");

    // User kitta input vaangudhu
    printf("Operator kudunga (+, -, *, /): ");
    scanf(" %c", &operator);  // Space mukkiyam da! Bug varaama thadukum

    printf("Rendu number kudunga: ");
    scanf("%lf %lf", &num1, &num2);  // %lf = double ku

    // Ipo Kanakku podudhu - Switch Case dhan King da
    switch(operator) {
        case '+':
            result = num1 + num2;
            printf("\n%.2lf + %.2lf = %.2lf\n", num1, num2, result);
            break;
            
        case '-':
            result = num1 - num2;
            printf("\n%.2lf - %.2lf = %.2lf\n", num1, num2, result);
            break;
            
        case '*':
            result = num1 * num2;
            printf("\n%.2lf * %.2lf = %.2lf\n", num1, num2, result);
            break;
            
        case '/':
            // Zero vaala divide panna koodadhu - Anna Warning!
            if(num2 != 0) {
                result = num1 / num2;
                printf("\n%.2lf / %.2lf = %.2lf\n", num1, num2, result);
            } else {
                printf("\nAnna: Dei! Zero vaala divide panna mudiyadhu da! 😡\n");
            }
            break;
            
        default:
            printf("\nThappana operator da! +, -, *, / mattum kudunga\n");
    }

    printf("\nMudinjichu da Usha! Nee Getthu! 🔥💻\n");
    return 0;
}