class Solution {
public:
    int secondHighest(string s) {
        int l = -1;
        int n = -1;
        for(char ch: s){
            if(isdigit(ch)){
                int d = ch - '0';
                if(d > l){
                    n = l;
                    l = d;
                }
                else if(d < l && d > n){
                    n = d;
                }
            }
        }
        return n;
    }
};