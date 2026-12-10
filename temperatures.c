#include <stdio.h>

int main(void) {
    int temp[3][4];
    int max;

    for (int i = 0; i < 3; i++) {
        printf("Enter Day %d temp measurements:\n", i + 1);
        scanf("%d %d %d %d", &temp[i][0], &temp[i][1], &temp[i][2], &temp[i][3]);
    }

    printf("Measurements:\n");
    max = temp[0][0];

    for (int i = 0; i < 3; i++) {
        printf("Day %d: ", i + 1);
        for (int j = 0; j < 4; j++) {
            printf("%d ", temp[i][j]);
            if (temp[i][j] > max) {
                max = temp[i][j];
            }
        }
        printf("\n");
    }

    for (int i = 0; i < 3; i++) {
        printf("Average temp for Day %d: %.2f\n", i + 1,
               (temp[i][0] + temp[i][1] + temp[i][2] + temp[i][3]) / 4.0);
    }
    printf("Max temp is: %d\n", max);

    return 0;
}
