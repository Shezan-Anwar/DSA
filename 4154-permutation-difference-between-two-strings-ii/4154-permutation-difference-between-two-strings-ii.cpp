class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        long long sum = 0;
        int n = s.length();
        vector<vector<int>> pos(26);
        
        for(int i = 0 ;i<n;i++){
            pos[t[i]-'a'].push_back(i);    
        }
        vector<int> head(26,0);
        for(int i = 0 ; i < n ; i++){
            int c =  s[i]-'a';
            int j = pos[c][head[c]++];
            sum+=llabs((long long)i - j);
        }
        return sum;
    }
};