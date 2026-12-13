class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        return n%2 == 0 ? n/2 : n/2+1;
    }
};