class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        double mn = INT_MAX;
        double mx = INT_MIN;

        double ans = 0;

        for(int i = 0 ; i < n ; i++){
            int mn = nums[i];
            int mx = nums[i];
            for(int j = i ; j >= 0 ; j--){
                 mn = min(mn,nums[j]);
                 mx = max(mx,nums[j]);
                ans += static_cast<double>(mx) / mn;
            }
            
        }
        return ans;
    }
};