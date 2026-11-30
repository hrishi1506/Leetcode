class Solution {
public:
        using ll = long long;

    const long long mod = 1e9+7;
    ll solve(ll base , int exp){
        ll res = 1;
        base %= mod;

        while(exp > 0){
            if(exp % 2 == 1){
                res = (res*base) % mod;
            }

            base = (base*base)%mod;
            exp /= 2;

        
        }
        return res;
    }
    int countValidStrings(int n, int k) {
        if(k == 0) return 0;

        int free = min(n,k);
        int commit = max(0,n-k);

        ll ans  = solve(26,free) * solve(25,commit) % mod;
        return (int)ans;
    }
};