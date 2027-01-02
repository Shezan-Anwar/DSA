class Solution {
public:
    long long MOD = 1e9 +7;
    long long power(long long base,long long exp){
        long long ans =1;
        base%=MOD;
        while(exp>0){
            if(exp%2==1){
                ans=(ans*base)%MOD;
            }
            base = (base*base)%MOD;
            exp/=2;
        }
        return ans;
    }
    long double helper(int n , int x){
        return (n-x)*log(x);
    }
    int maximumPowerValue(int n) {
        if(n<=1) return 1;
        int st = 1;
        int end = n-1;
        while(end>st){
            int mid = st + (end-st)/2;
            if(helper(n,mid)>=helper(n,mid+1)){
                end=mid;
            }else{
                st= mid+1;
            }
        }
        int best = st;
        for(int i = max(i,st-2); i<=min(n-1,st+2);i++){
            if(helper(n,i)>helper(n,best)){
                best = i;
            }
        }
        return (int)power(best, n-best);
    }
};