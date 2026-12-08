class Solution {
public:
    vector<int> maxDepthAfterSplit(string s) {
        vector<int> a;
        int d = 0;
        for(char ch : s){
            if(ch == '('){
                d++;
                a.push_back(d % 2);
            }
            else{
                a.push_back(d % 2);
                d--;
            }
        }
        return a;
    }
};