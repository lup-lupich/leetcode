/**
 * LeetCode #91: Decode Ways
 * Difficulty: Medium
 * Language: C
 * Date: 2026-12-24T19:16:37.901Z
 */

    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] > prices[i-1]) profit += prices[i] - prices[i-1];
    }

    }
        case 2: return prices[0]; break;
        case 1: return 0; break;
    switch (pricesSize){

    int profit = 0;
int maxProfit(int* prices, int pricesSize) {