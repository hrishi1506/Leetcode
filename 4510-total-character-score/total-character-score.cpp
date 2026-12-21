class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char,int>mapp;

        int cnt = 0;
        for(char &ch : word){
            mapp[ch]++;
        }
        for(int i = 0 ; i < limits.size() ; i++){
            char c = chars[i];
            if(mapp[c] > 0)
                cnt+=min(limits[i],mapp[c]);
        }
        return cnt;
    }
};