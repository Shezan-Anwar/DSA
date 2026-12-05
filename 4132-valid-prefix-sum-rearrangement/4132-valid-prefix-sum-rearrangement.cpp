class Solution {
public:
    vector<int> solve(vector<int> a,long long k ){
        int n = a.size();
        long long pref = 0;
        for(int i = 0;i<n;i++){
            if(pref+a[i]==k){
                    int j = i+1;
                while(j<n && pref+a[j]==k){
                    j++;
                }
                if(j==n)return {};
                swap(a[i],a[j]);
            }
            pref+=a[i];
        }
        return a;
    }
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        long long total = 0;
        for(int x:nums){
            total+=x;
        }
        if(total ==k)return {};

        auto res = solve(nums,k);
        if(!res.empty()) return res;

        sort(nums.begin(),nums.end());
        res = solve(nums,k);
        if(!res.empty()) return res;

        reverse(nums.begin(),nums.end());
        return solve(nums,k);
        
    }
};