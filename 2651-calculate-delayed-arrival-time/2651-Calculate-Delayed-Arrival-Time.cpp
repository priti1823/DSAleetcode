class Solution {
public:
    int findDelayedArrivalTime(int arrivalTime, int delayedTime) {
        int b=arrivalTime+delayedTime;
        int ans=b%24;
        return ans;
        
    }
};