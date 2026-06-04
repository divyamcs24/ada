#include <stdio.h>
void sort(int n, float ratio[], int weight[], int profit[]) {
    int i, j;
    float temp;
    int tempW, tempV;
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (ratio[i] < ratio[j]) {
                temp = ratio[i];
                ratio[i] = ratio[j];
                ratio[j] = temp;
                tempW = weight[i];
                weight[i] = weight[j];
                weight[j] = tempW;
                tempV = profit[i];
                profit[i] = profit[j];
                profit[j] = tempV;
            }
        }
    }
}
int main() {
    int n, i, capacity;
    int weight[100], profit[100];
    float ratio[100], totalValue = 0.0;
    printf("Enter number of items: ");
    scanf("%d", &n);
    printf("Enter profits:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &profit[i]);
    }
    printf("Enter weights:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &weight[i]);
    }
    for (i = 0; i < n; i++) {
        ratio[i] = (float)profit[i] / weight[i];
    }
    sort(n, ratio, weight, profit);
    printf("Enter knapsack capacity: ");
    scanf("%d", &capacity);
    for (i = 0; i < n; i++) {
        if (capacity >= weight[i]) {
            capacity -= weight[i];
            totalValue += profit[i];
        } else {
            totalValue += ratio[i] * capacity;
            break;
        }
    }
    printf("Maximum value = %.2f\n", totalValue);
    return 0;
}
