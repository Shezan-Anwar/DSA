class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        if(n<=1){
            return n;
        }
        return (n+1)/2;
        
    }
};