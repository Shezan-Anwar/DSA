class Solution {
public:
    int longestValidSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<long long> pref(n+1,0);
        for(int i=0 ; i < n ; i++){
            pref[i+1]=pref[i]+nums[i];
        }
        int best = 0;
        for(int i = 0 ; i < n ;i++){
            unordered_set<long long> pres;
            for(int j = i ; j < n ; j++){
                pres.insert(nums[j]);
                int len = j-i+1;
                long long sum = pref[j+1]-pref[i];
                if(sum%len==0){
                    long long avg = sum/len;
                    if(pres.find(avg)==pres.end()){
                        best = max(best,len);
                    }
                }
            }
        }
        return best;
    }
};