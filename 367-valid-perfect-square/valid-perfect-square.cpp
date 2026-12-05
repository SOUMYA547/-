class Solution {
public:
    bool isPerfectSquare(int n) {
        long long l = 1, r = n;
        while(l <= r){
            long long m = l + (r - l) / 2;
            long long s = m * m;
            if(s == n){
                return true;
            }
            else if(s < n){
                l = m + 1;
            }
            else{
                r = m - 1;
            }
        }
        return false;
    }
};