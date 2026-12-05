// class Solution {
// public:
//     string resultingString(string s) {
//         stack<char> st;

//         for(int i = 0 ; i < s.size() ; i++){
//            if(st.size() == 0){
//                 st.push(s[i]);
//                 continue;
//            }

//            char ch = st.top();

//             if(s[i] == 'z' && st.top() == 'a' || s[i] == 'a' && st.top() == 'z'){
//                     st.pop();
//                     continue;
//             }

//            if(s[i] + 1 == ch || s[i] - 1 == ch){
//                 st.pop();
//            }
//            else
//                 st.push(s[i]);
                
//         }

//         string ans = "";
//         while(!st.empty()){
//             ans += st.top();
//             st.pop();
//         }
//         reverse(ans.begin(),ans.end());
//         return ans;
//     }
// };
class Solution {
public:
    string resultingString(string s) {
        string ans = "";

        for(char ch : s){

            if(!ans.empty()){
                char top = ans.back();
                int diff = abs(top-ch);

                if(diff == 1 || diff == 25){
                    ans.pop_back();
                    continue;
                }
            }
            ans += ch;
        }

        return ans;


   }
};