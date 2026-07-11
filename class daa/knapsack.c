#include <stdio.h>

// A utility function that returns
// maximum of two integers
int max(int a, int b) { 
    int c =(a > b) ? a : b;
    return c;
}

// Returns the maximum value that can be
// put in a knapsack of capacity W
int knapSack(int W, int wt[], int val[], int n)
{
    if (n == 0 || W == 0)
        return 0;

    if (wt[n - 1] > W)
        return knapSack(W, wt, val, n - 1);

    // Return the maximum of two cases:
    // (1) nth item included
    // (2) not included
    else
        return max(val[n - 1] + knapSack(W - wt[n - 1], wt, val, n - 1),knapSack(W, wt, val, n - 1));
}

int main()
{
    int pro[] = { 20, 45, 90 };
    int wei[] = { 10, 20, 30 };
    int W = 50;
    int n = sizeof(pro) / sizeof(pro[0]);
    printf("%d", knapSack(W, wei, pro, n));
    return 0;
}