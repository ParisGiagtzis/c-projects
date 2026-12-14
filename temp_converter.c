#include <stdio.h>

double c_to_f(double celsius)
{
    return celsius * 9.0 / 5.0 + 32;
}

double f_to_c(double fahrenheit)
{
    return (fahrenheit - 32) * 5.0 / 9.0;
}

int main(void)
{
    int choice;

    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("Choose: ");

    do
    {
        scanf("%d", &choice);
    } while (choice != 1 && choice != 2);
    
    double tempc;
    double tempf;

    if (choice == 1)
    {
        printf("Enter temp in Celsius: ");
        scanf("%lf", &tempc);
        double result = c_to_f(tempc);
        printf("%.2f*C = %.2f*F", tempc, result);
    }

    else
    {
        printf("Enter temp in Fahrenheit: ");
        scanf("%lf", &tempf);
        double result = f_to_c(tempf);
        printf("%.2f*F = %.2f*C", tempf, result);
    }

    return 0;
}
