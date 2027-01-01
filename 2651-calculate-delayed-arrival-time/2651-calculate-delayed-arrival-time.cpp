class Solution {
public:
    int findDelayedArrivalTime(int arrivalTime, int delayedTime) {

        int total = arrivalTime + delayedTime;

        while(total >= 24){
            total = total - 24;
        }
        return total;
    }
};
