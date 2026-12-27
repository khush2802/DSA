// Title: Traffic Signal Color
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/traffic-signal-color/

class Solution {
public:
    string trafficSignal(int timer) {
        if(timer == 0) return "Green";
    }
        else if(timer == 30) return "Orange";
        else if(30 < timer && timer <= 90) return "Red";
        return "Invalid";
};
