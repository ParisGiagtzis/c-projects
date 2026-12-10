#include <stdio.h>

int main(void)//Ohm's law calculator - V, I, R
{
    double V = 0.0;
    double I = 0.0;
    double R = 0.0;
    double result = 0;

    printf("----Ohm's law calculator - V, I, R----\n");
    printf("Enter Voltage (V), 0 if unknown: ");
    scanf("%lf", &V);
    printf("Enter Current (I), 0 if unknown: ");
    scanf("%lf", &I); 
    printf("Enter Resistance (R), 0 if unknown: ");
    scanf("%lf", &R);

    if (V == 0) {
        if (R == 0 || I == 0) {
            printf("Error: Please enter exactly one unknown variable (set it to 0).\n");
        } else {
            result = R * I; 
            printf("V = %.3lf Volts\n", result);
        }
    }

    else if (I == 0) {
        if (V == 0 || R == 0) {
            printf("Error: Please enter exactly one unknown variable (set it to 0).\n");
        } else {
            result = V / R;
            printf("I = %.3lf Amperes\n", result);
        }
    }

    else if (R == 0) {
        if (V == 0 || I == 0) {
            printf("Error: Please enter exactly one unknown variable (set it to 0).\n");
        } else {
            result = V / I;
            printf("R = %.3lf Ohms\n", result);
        }
    }

    else {
        printf("Error: Please enter exactly one unknown variable (set it to 0).\n");
    }

    return 0;
}
