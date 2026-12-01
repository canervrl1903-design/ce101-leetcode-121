#include <stdio.h>

/* Question 5: O(n) time, O(1) auxiliary space.
 * Only the lowest price seen so far is needed, so the minSoFar array
 * from optimized_time.c is replaced by a single variable. */
int maxProfit(int *prices, int pricesSize) {
    if (prices == NULL || pricesSize < 2) {
        return 0;
    }

    int minPriceSoFar = prices[0];
    int maxProfitFound = 0;

    for (int day = 1; day < pricesSize; day++) {
        if (prices[day] < minPriceSoFar) {
            minPriceSoFar = prices[day];
        } else {
            int currentProfit = prices[day] - minPriceSoFar;
            if (currentProfit > maxProfitFound) {
                maxProfitFound = currentProfit;
            }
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
