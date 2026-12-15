class Solution {
public:
    int arrangeCoins(int n) {
        long long l = 1;
        long long r = n;
        long long a = 0;
        while(l <= r){
            long long m = l + (r - l) / 2;
            long long c = m * (m + 1) / 2;
            if(c <= n){
                a = m;
                l = m + 1;
            }
            else{
                r = m - 1;
            }
        }
        return a;
    }
};