/**
 * LeetCode #3894: Traffic Signal Color
 * Difficulty: Easy
 * Language: C
 * Date: 2026-12-27T23:22:56.901Z
 */

char* trafficSignal(int timer) {
    if (timer == 0) return "Green";
    else if (timer == 30) return "Orange";
    else if (timer > 30 && timer <= 90) return "Red";
    
    return "Invalid";
}