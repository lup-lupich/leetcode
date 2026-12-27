/**
 * LeetCode #3894: Traffic Signal Color
 * Difficulty: Easy
 * Language: C
 * Date: 2026-12-27T23:43:40.374Z
 */

char* trafficSignal(int timer) {
    if (timer == 0) return "Green";
    else if (timer == 30) return "Orange";
    else if (timer > 30 && timer <= 90) return "Red";
    
    return "Invalid";
}