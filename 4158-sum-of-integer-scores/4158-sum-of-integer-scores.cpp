class Solution {
public:
    int helper(int n){
        vector<int> freq(10,0);
        int temp = n;
        while(temp>0){
            freq[temp%10]++;
            temp/=10;
        }
        int sum = 0; 
        for(int i = 0 ; i<10;i++){
            if(freq[i]>=2){
                sum+=freq[i]*i;
            }
        }
        return sum;
    }
    int scoresSum(vector<int>& nums) {
        int ans = 0 ; 
        for(int x: nums){
            ans+=helper(x);
        }
        return ans;
    }
};