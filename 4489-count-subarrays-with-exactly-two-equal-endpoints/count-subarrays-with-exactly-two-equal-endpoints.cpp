class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int,int>mapp;
        int n = nums.size();
        int cnt = 0;
        for(int i = 0 ; i < n ; i++){
           if(mapp[nums[i]] > 0)
                cnt++;
            mapp[nums[i]]++;
        }
        return cnt;
    }
};