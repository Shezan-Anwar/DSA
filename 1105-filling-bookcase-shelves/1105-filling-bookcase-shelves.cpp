class Solution {
public:
    int solve(int i,vector<vector<int>>& books, int shelfWidth,vector<int> &dp){
        if(i<0){
            return 0;
        }
        if(dp[i]!=-1){
            return dp[i];
        }
        int ans = INT_MAX;
        int widthUsed = 0;
        int shelfHeight = 0;

        for(int j = i ; j >= 0 ;j--){
            widthUsed += books[j][0];
            if (widthUsed > shelfWidth) break;

            shelfHeight = max(shelfHeight, books[j][1]);
            int prevHeight = solve(j - 1, books, shelfWidth,dp);
            ans = min(ans, prevHeight + shelfHeight);
        }
       return dp[i]=ans;
    }
    int minHeightShelves(vector<vector<int>>& books, int shelfWidth) {
        int n = books.size();
        vector<int> dp(n,-1);
        return solve(n-1,books,shelfWidth,dp);
    }
};