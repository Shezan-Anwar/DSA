class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> freq;
        vector<int> ans;
        for(int bulb : bulbs){
            freq[bulb]++;
        }
        for(auto bulb : freq){
            if(bulb.second %2!=0){
                ans.push_back(bulb.first);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};