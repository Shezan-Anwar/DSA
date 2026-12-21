class Solution {
public:
    int MOD = 1e9+7;
    int waysOne(char c) {
        if (c == '0') return 0;
        if (c == '*') return 9;
        return 1;
    }
    int waysTwo(char a,char b){
        if (a == '*' && b == '*') {
            return 15; 
        }
        if(a=='*'){
            if (b >= '0' && b <= '6') return 2;
            return 1;
        }
        if(b=='*'){
            if (a == '1') return 9;
            if (a == '2') return 6; 
            return 0;
        }
        int val = (a-'0')*10 + (b-'0');
        return val>=10 && val<=26 ? 1 : 0;

    }
    // long long solve(int i ,string& s,vector<int>& dp){
    //     int n = s.length();
    //     if(i>=n){
    //         return 1;
    //     }
    //     if(s[i]=='0'){
    //         return 0;
    //     }
    //     if(dp[i]!=-1){
    //         return dp[i];
    //     }
    //     long long ans = (waysOne(s[i])*solve(i+1,s,dp))%MOD;
    //     if(i + 1 < n){
    //         int two = waysTwo(s[i], s[i + 1]);
    //         if (two > 0) {
    //             ans = (ans + two * solve(i + 2, s,dp)) % MOD;
    //         }
    //     }
    //     return dp[i]=ans;
        
    // }
    int numDecodings(string s) {
        int n = s.length();
        vector<long long> dp(n+1,0);
        // return (int)solve(0,s,dp);
        dp[n]=1;
        for(int i = n-1;i>=0;i--){
            if(s[i]=='0') continue;
            dp[i] = (waysOne(s[i]) * dp[i+1]) % MOD ;
            if(i + 1 < n){
                int two = waysTwo(s[i], s[i + 1]);
                if (two > 0) {
                    dp[i] = (dp[i] + two * dp[i+2]) % MOD;
                }
            }
        }
        return (int)dp[0];
    }
};