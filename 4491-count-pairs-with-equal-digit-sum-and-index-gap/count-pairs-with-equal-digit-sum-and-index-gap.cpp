class Solution {
    int solve1(int x){
        int s = 0;
        while(x > 0){
            int d = x%10;
            s += d;
            x /= 10;
        }
        return s;
    }
    vector<int> solve(vector<int>nums ){
        vector<int>arr;
        for(int i = 0 ; i < nums.size(); i++){
            int d = solve1(nums[i]);
            arr.push_back(d);
        }
        return arr;
    }
public:
    long long countPairs(vector<int>& nums, int d) {
        vector<int>arr = solve(nums);
        int n = nums.size();
        long long  cnt = 0;

        unordered_map<int,int> mapp;
       for(int j = d ; j < n ; j++){
            mapp[arr[j-d]]++;
            cnt += mapp[arr[j]];
       }
       return cnt;
    }
};