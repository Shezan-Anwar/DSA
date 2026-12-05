class Solution {
public:
    string decryptMessage(string s) {
        int n = s.length();
        for(int i = 0 ; i<n;i++){
            if(s[i]=='#'){
                int j = i+1;
                string key ="";
                while(j < n && s[j]!=' '){
                    key += s[j];
                    j++;
                }
                j=i-1;
                int intkey = stoi(key)%26;
                while(j>=0 && s[j]!=' '){
                    s[j]= 'a'+ ((s[j]- 'a' - intkey+26)%26);
                    j--;
                }
            }
        }
        string ans = "";
        for(char ch : s){
            if((ch >= 'a' && ch<='z') || ch == ' '){
                ans+=ch;
            }
        }
        return ans;
    }
};