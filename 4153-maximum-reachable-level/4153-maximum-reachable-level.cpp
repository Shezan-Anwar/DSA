class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        if(x<70){
            int faststeps = min({70-x,100-x,t/fastRate});
            x+=faststeps;
            t-=faststeps*fastRate;
        }
        if(x>=70 && x<100){
            int slowsteps = min(100-x,t/slowRate);
            x+=slowsteps;
            
        }
        return x;
    }
};