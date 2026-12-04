class Solution {
public:
    int countSubstrings(string s) {
        int n = s.size();
        int c = 0;
        for(int i = 0; i < n; i++){
            int l = i, r = i;
            while(l >= 0 && r < n && s[l] == s[r]){
                c++;
                l--;
                r++;
            }
            l = i;
            r = l + 1;
            while(l >= 0 && r < n && s[l] == s[r]){
                c++;
                l--;
                r++;
            }
        }
        return c;
    }
};