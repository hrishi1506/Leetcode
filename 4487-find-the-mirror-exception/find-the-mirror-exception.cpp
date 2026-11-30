class Solution {
    int  solve(int x) {
        int  n = 0;
        while (x != 0) {
            n = n * 10 + (x % 10);
            x /= 10;
        }
        return n;
    }

public:
    int findMirrorException(std::vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());

        for (int x : nums) {
            int  rev = solve(x);

            if (st.find(rev) == st.end()) {
                return x;
            }
        }

        return -1;
    }
};
