class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";

        for(int i = 0 ; i < s.size() ; i++){
            char ch;
           if(s[i] >= 'a' && s[i] <= 'z'){
                ans += s[i];
                ch = s[i];
           }
           else{
                ans += ch + (s[i]-'0');
           }
        }
        return ans;
    }
};