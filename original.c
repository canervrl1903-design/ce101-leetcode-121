#include <stdio.h>

/* Starter version for LeetCode 121. Compile with GCC in C99 mode. */
int maxProfit(int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }

    int bestForBuy[pricesSize]; /* C99 variable-length array */

    for (int buy = 0; buy < pricesSize; buy++) {
        bestForBuy[buy] = 0;
        for (int sell = buy + 1; sell < pricesSize; sell++) {
            int profit = prices[sell] - prices[buy];
            if (profit > bestForBuy[buy]) {
                bestForBuy[buy] = profit;
            }
        }
    }

    int maxProfitFound = 0;
    for (int i = 0; i < pricesSize; i++) {
        if (bestForBuy[i] > maxProfitFound) {
            maxProfitFound = bestForBuy[i];
        }
    }

    return maxProfitFound;
}

int main(void) {
    int prices1[] = {7, 1, 5, 3, 6, 4};
    int prices2[] = {7, 6, 4, 3, 1};
    int n1 = (int)(sizeof(prices1) / sizeof(prices1[0]));
    int n2 = (int)(sizeof(prices2) / sizeof(prices2[0]));

    printf("Test 1: %d\n", maxProfit(prices1, n1));
    printf("Test 2: %d\n", maxProfit(prices2, n2));

    /* Extra Test Cases for Question 3e */
    int prices3[] = {5}; /* Edge case: single day, impossible to sell */
    int prices4[] = {2, 8, 1, 9, 4}; /* Multiple peaks and valleys */
    int n3 = (int)(sizeof(prices3) / sizeof(prices3[0]));
    int n4 = (int)(sizeof(prices4) / sizeof(prices4[0]));

    printf("Extra Test 1 (Single Element [5]): %d\n", maxProfit(prices3, n3));
    printf("Extra Test 2 (Array [2, 8, 1, 9, 4]): %d\n", maxProfit(prices4, n4));

    return 0;
}
