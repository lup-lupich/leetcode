/**
 * LeetCode #122: Best Time to Buy and Sell Stock II
 * Difficulty: Medium
 * Language: C
 * Date: 2026-12-24T19:19:38.444Z
 */

int maxProfit(int* prices, int pricesSize) {
    int profit = 0;

    if (pricesSize < 2) return 0;

    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] > prices[i-1]) profit += prices[i] - prices[i-1];
    }

    return profit;
}