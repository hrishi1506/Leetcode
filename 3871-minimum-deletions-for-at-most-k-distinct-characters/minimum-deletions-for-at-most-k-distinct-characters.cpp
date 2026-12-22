// class Solution {
// public:
//     int minDeletion(string s, int k) {
//         unordered_map<char,int>mapp;

//         for(char &ch : s)
//             mapp[ch]++;

//         vector<pair<char,int>>vec;

//         for(auto &it : mapp){
//             vec.push_back({it.first,it.second});
//         } 

//         auto lambda = [](const pair<char , int>&a , const pair<char,int>&b){
//             return a.second > b.second;
//         };
//         sort(vec.begin(),vec.end(),lambda);

//         int n = vec.size();

//         if(n-k <= 0) return 0;

//         int ans = 0;

//         for(int i = k ; i < vec.size() ; i++){
//             ans += vec[i].second;
//         }

//         return ans;

//     }
// };

class Solution {
public:
    int minDeletion(string s, int k) {
    vector<int> freq(26,0);

    for(char &ch : s)
        freq[ch - 'a']++;
    
    sort(freq.rbegin(),freq.rend());

    int dist = 0;

    for(int x : freq){
        if(x != 0)
            dist++;
    }

    if(dist - k <= 0 ) return 0;

    int ans =0;
    for(int i = k ; i < 26 ; i++){
        ans += freq[i];
    }

    return ans;
    }
};
