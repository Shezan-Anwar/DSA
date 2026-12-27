class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        long long ans = 0;
        vector<vector<int>> prev,curr;
        prev.reserve(64);
        curr.reserve(64);
        for(int x : nums){
            curr.clear();
            curr.push_back({x,x,1});
            
            for(auto& state : prev){
                int na = state[0] & x;
                int ng = gcd(state[1],x);
                int cnt = state[2];


                if(curr.back()[0]==na && curr.back()[1]==ng){
                    curr.back()[2]+=cnt;
                }else{
                    curr.push_back({na,ng,cnt});
                }
            }
            for(auto state : curr){
                if(state[0]==state[1]){
                    ans+=state[2];
                }
            }
            prev.swap(curr);
        }
        return ans;
    }
};