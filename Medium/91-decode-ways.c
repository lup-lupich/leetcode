/**
 * LeetCode #91: Decode Ways
 * Difficulty: Medium
 * Language: C
 * Date: 2026-12-24T19:18:22.607Z
 */

    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] > prices[i-1]) profit += prices[i] - prices[i-1];
    }

    if (pricesSize < 2) return 0;
    int profit = 0;

int maxProfit(int* prices, int pricesSize) {

    return profit;
}