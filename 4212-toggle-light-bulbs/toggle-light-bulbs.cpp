class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
      unordered_map<int,int>mapp;
      vector<int>ans;
      for(int i = 0 ; i < bulbs.size() ; i++){
        mapp[bulbs[i]]++;
      }

      for(auto &it : mapp){
        if(it.second % 2 != 0)
            ans.push_back(it.first);
      }
    
        sort(ans.begin(),ans.end());
      return ans;
    }
};