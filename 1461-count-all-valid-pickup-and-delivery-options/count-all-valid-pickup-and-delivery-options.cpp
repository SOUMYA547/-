class Solution {
public:
    int countOrders(int n) {
        const long long MOD = 1e9 + 7;
        long long a = 1;
        for(int i = 1; i <= n; i++){
            a = (a * i) % MOD;
            a = (a * (2 * i - 1)) % MOD;
        }
        return a;
    }
};