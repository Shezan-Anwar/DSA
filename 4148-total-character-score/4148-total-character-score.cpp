class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int n = limits.size();
        int sum = 0;
        int freq[26]={0};
        for(char c:word) freq[c-'a']++;
        for(int i = 0 ; i < n ; i++){
            sum+=min(freq[chars[i]-'a'],limits[i]);
        }
        return sum;
    }
};