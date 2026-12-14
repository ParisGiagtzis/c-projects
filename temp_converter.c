#include <stdio.h>

double c_to_f(double celsius) {
    return celsius * 9.0 / 5.0 + 32;
}

double f_to_c(double fahrenheit) {
    return (fahrenheit - 32) * 5.0 / 9.0;
}

int main(void) {
    int choice;

    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("Choose: ");

    if (scanf("%d", &choice) != 1) {
        printf("Please enter a number.\n");
        return 1;
    }

    if (choice != 1 && choice != 2) {
        printf("Please choose 1 or 2.\n");
        return 1;
    }

    double tempc;
    double tempf;

    if (choice == 1) {
        printf("Enter temp in Celsius: ");
        if (scanf("%lf", &tempc) != 1) {
            printf("Please enter a valid temperature.\n");
            return 1;
        }

        double result = c_to_f(tempc);
        printf("%.2f °C = %.2f °F\n", tempc, result);
    }

    else {
        printf("Enter temp in Fahrenheit: ");
        if (scanf("%lf", &tempf) != 1) {
            printf("Please enter a valid temperature.\n");
            return 1;
        }

        double result = f_to_c(tempf);
        printf("%.2f °F = %.2f °C\n", tempf, result);
    }

    return 0;
}