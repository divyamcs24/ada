#include <stdio.h>
int max(int a, int b) {
    return (a > b) ? a : b;
}
int knapsack(int W, int wt[], int val[], int n, int dp[n+1][W+1]) {
    int i, j;
    for (i = 0; i <= n; i++) {
        for (j = 0; j <= W; j++) {
            if (i == 0 || j == 0)
                dp[i][j] = 0;
            else if (wt[i - 1] <= j)
                dp[i][j] = max(
                    val[i - 1] + dp[i - 1][j - wt[i - 1]],
                    dp[i - 1][j]
                );
            else
                dp[i][j] = dp[i - 1][j];
        }
    }
    return dp[n][W];
}
void object_selected(int W, int wt[], int val[], int n, int dp[n+1][W+1]) {
    int result = dp[n][W];
    int x[n];
    printf("\nMaximum profit: %d\n", result);
    for (int i = 0; i < n; i++)
        x[i] = 0;
    int i = n, j = W;
    while (i > 0 && j > 0) {
        if (dp[i][j] != dp[i - 1][j]) {
            x[i - 1] = 1;
            j = j - wt[i - 1];
        }
        i--;
    }
    printf("Selected objects:\n");
    for (int i = 0; i < n; i++) {
        if (x[i] == 1)
            printf("Object %d (Weight=%d, Profit=%d)\n", i + 1, wt[i], val[i]);
    }
}
void main() {
    int n, W;
    printf("Enter number of objects: ");
    scanf("%d", &n);
    int wt[n], val[n];
    printf("Enter weights:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &wt[i]);
    printf("Enter profits:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &val[i]);
    printf("Enter capacity of knapsack: ");
    scanf("%d", &W);
    int dp[n+1][W+1];
    knapsack(W, wt, val, n, dp);
    object_selected(W, wt, val, n, dp);
}
