class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int time = -5;
        numChildren++;
        while(numChildren > 0){
            time+=5;
            numAdults -= 4;
            numChildren -= 8;
            if(numAdults < 0){
                int unused = min(4,-numAdults);
                numChildren-=unused;
            }
            if(numChildren<=0){
                return time;
            }
        }
        return time;
    }
};