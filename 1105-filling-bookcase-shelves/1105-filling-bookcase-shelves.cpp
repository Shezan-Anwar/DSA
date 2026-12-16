class Solution {
public:
    // int solve(int i,vector<vector<int>>& books, int shelfWidth,vector<int> &dp){
    //     if(i<0){
    //         return 0;
    //     }
    //     if(dp[i]!=-1){
    //         return dp[i];
    //     }
    //     int ans = INT_MAX;
    //     int widthUsed = 0;
    //     int shelfHeight = 0;

    //     for(int j = i ; j >= 0 ;j--){
    //         widthUsed += books[j][0];
    //         if (widthUsed > shelfWidth) break;

    //         shelfHeight = max(shelfHeight, books[j][1]);
    //         int prevHeight = solve(j - 1, books, shelfWidth,dp);
    //         ans = min(ans, prevHeight + shelfHeight);
    //     }
    //    return dp[i]=ans;
    // }
    int minHeightShelves(vector<vector<int>>& books, int shelfWidth) {
        int n = books.size();
        vector<int> dp(n,INT_MAX);
        // return solve(n-1,books,shelfWidth,dp);
        for(int i = 0 ; i < n;i++){
            int widthUsed = 0;
            int shelfHeight = 0;

            for(int j = i ; j >=0;j--){
                
                widthUsed += books[j][0];
                if(widthUsed > shelfWidth) break;
                shelfHeight = max(shelfHeight, books[j][1]);
                int prevHeight = (j > 0) ? dp[j - 1] : 0;
                dp[i]= min(dp[i],prevHeight + shelfHeight);
            }
        }
        return dp[n-1];
    }
};