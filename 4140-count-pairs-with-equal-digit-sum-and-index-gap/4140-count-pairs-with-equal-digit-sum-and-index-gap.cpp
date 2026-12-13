class Solution {
public:
    int digSum(int n){
        int sum = 0;
        while(n>0){
            int rem = n%10;
            sum+=rem;
            n/=10;
        }
        return sum;
    }
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        if(n<=1 || n<=d){
            return 0;
        }
        
        int maxSum = 0;
        vector<int> sums(n);
        for(int i = 0; i<n;i++){
            sums[i]=digSum(nums[i]);
            maxSum = max(maxSum,sums[i]);
            
        }
        vector<long long> freq(maxSum+1,0);
        long long count = 0;
        for(int j = d;j<n;j++){
            int i = j-d;
            freq[sums[i]]++;
            count+=freq[sums[j]];
        }
        return count;
    }
};