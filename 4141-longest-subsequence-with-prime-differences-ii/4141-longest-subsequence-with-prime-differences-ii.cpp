class Solution {
public:
    static constexpr int MAX_N=10000000;
    inline static bitset<MAX_N+1>prime;
    inline static bool built = false;
    void buildPrime(){
        if(built){
            return ;
        }
        built = true;
        prime.set();
        prime[0]=prime[1]=0;
        for(int i = 2;1LL*i*i<=MAX_N;i++){
            if(prime[i]){
                for(int j = i*i;j<=MAX_N;j+=i){
                    prime[j]=0;
                }
            }
        }
    }
    bool isPrime(int n){
        if(n<=1){
            return false;
        }
       
        return prime[n];
    }
    int solve(int i ,int& n ,vector<int>& nums,vector<int>& dp){
        if(i>=n){
            return 0;
        }
        if(dp[i]!=-1){
            return dp[i];
        }
        int best = 1;
        for(int j=i+1;j<n;j++){
            int diff = abs(nums[i]-nums[j]);
            if(isPrime(diff)){
                best = max(best,1+solve(j,n,nums,dp));
            }
        }
        return dp[i]=best;
    }
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        if(n<=1){
            return n;
        }
        buildPrime();
        vector<int> dp(n,-1);
        int ans = 1;
        for(int i=0;i<n;i++){
            ans = max(ans,solve(i,n,nums,dp));
        }
        return ans;
    }
};