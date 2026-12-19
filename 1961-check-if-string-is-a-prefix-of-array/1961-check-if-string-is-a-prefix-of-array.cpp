class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string prefix;
        prefix.reserve(s.size());

        for (const auto& word : words) {
            prefix += word;
            if (prefix == s) {
                return true;
            }
            if (prefix.size() > s.size()) {
                return false;
            }
        }
        return false;
    }
};