#include <stdio.h>
#define N 4

typedef struct {
    int code;
    char name[30];
    int quantity;
    float unitPrice;
} Component;

float totalValue(const Component items[], int n) {
    float sum = 0.0f;
    for (int i = 0; i < n; i++) {
        sum += items[i].quantity * items[i].unitPrice;
    }
    return sum;
}

int minQuantityIndex(const Component items[], int n) {
    int minIdx = 0;
    for (int i = 1; i < n; i++) {
        if (items[i].quantity < items[minIdx].quantity) {
            minIdx = i;
        }
    }
    return minIdx;
}

Component setQuantity(Component c, int newQuantity) {
    c.quantity = newQuantity;
    return c;
}

int main(void) {
    Component items[N];

    for (int i = 0; i < N; i++) {
        printf("Component %d (code name quantity unitPrice): ", i + 1);
        scanf("%d %29s %d %f", &items[i].code, items[i].name,
              &items[i].quantity, &items[i].unitPrice);
    }

    printf("\nInventory:\n");
    for (int i = 0; i < N; i++) {
        float stockValue = items[i].quantity * items[i].unitPrice;
        printf("%d %-10s %-2d %.2f %.2f\n",
               items[i].code, items[i].name,
               items[i].quantity, items[i].unitPrice, stockValue);
    }

    printf("\nTotal value: %.2f EUR\n", totalValue(items, N));

    int minIdx = minQuantityIndex(items, N);
    printf("Lowest stock: %s (code %d, quantity %d)\n",
           items[minIdx].name, items[minIdx].code, items[minIdx].quantity);

    items[0] = setQuantity(items[0], 20);
    printf("After updating first quantity: %.2f EUR\n", totalValue(items, N));

    return 0;
}
