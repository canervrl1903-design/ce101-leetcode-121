#include <stdio.h>

/* Question 4: O(n) time, O(n) auxiliary space.
 * minSoFar[i] stores the lowest price on days 0..i, so the best sale on
 * day i is prices[i] - minSoFar[i - 1]. The nested loop is gone, but the
 * helper array still grows with n (removed in optimized_space.c). */
int maxProfit(int *prices, int pricesSize) {
    if (prices == NULL || pricesSize < 2) {
        return 0;
    }

    int minSoFar[pricesSize]; /* C99 variable-length array */
    minSoFar[0] = prices[0];
    for (int i = 1; i < pricesSize; i++) {
        minSoFar[i] = (prices[i] < minSoFar[i - 1]) ? prices[i] : minSoFar[i - 1];
    }

    int maxProfitFound = 0;
    for (int day = 1; day < pricesSize; day++) {
        int profit = prices[day] - minSoFar[day - 1];
        if (profit > maxProfitFound) {
            maxProfitFound = profit;
        }
    }

    return maxProfitFound;
}

int main(void) {
    int prices1[] = {7, 1, 5, 3, 6, 4};
    int prices2[] = {7, 6, 4, 3, 1};
    int prices3[] = {5};             /* Edge case: single day */
    int prices4[] = {2, 8, 1, 9, 4}; /* Lower minimum appears later */
    int n1 = (int)(sizeof(prices1) / sizeof(prices1[0]));
    int n2 = (int)(sizeof(prices2) / sizeof(prices2[0]));
    int n3 = (int)(sizeof(prices3) / sizeof(prices3[0]));
    int n4 = (int)(sizeof(prices4) / sizeof(prices4[0]));

    printf("Test 1: %d\n", maxProfit(prices1, n1));
    printf("Test 2: %d\n", maxProfit(prices2, n2));
    printf("Extra Test 1 (Single Element [5]): %d\n", maxProfit(prices3, n3));
    printf("Extra Test 2 (Array [2, 8, 1, 9, 4]): %d\n", maxProfit(prices4, n4));

    return 0;
}
