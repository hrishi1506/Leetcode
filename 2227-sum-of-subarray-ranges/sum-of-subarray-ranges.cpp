class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();

        for(int i = 0 ; i < n ; i++){
            
            int mx = nums[i];
            int mn = nums[i];

            for(int j = i ; j >= 0 ; j--){

                    mx =max(nums[j] , mx);
                    mn = min(nums[j] , mn);

                    ans += mx-mn;

            }
        }
        return ans;
    }
};