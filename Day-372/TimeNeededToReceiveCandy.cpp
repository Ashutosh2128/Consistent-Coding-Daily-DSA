class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int time = 0;
        bool noAdult = false;
            
        while(1) {
            numAdults -= 4;

            if(noAdult) numChildren -= 12;
            else if(numAdults < 0) {
                numChildren -= 8 + (-numAdults);
                noAdult = true;
            }  
            else numChildren -= 8;

            if(numChildren < 0) break;

            time += 5;
        }

        return time;
    }
};