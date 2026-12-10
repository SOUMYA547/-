class Solution {
public:
    string removeStars(string s) {
        string a;
        for(char ch : s){
            if(ch == '*'){
                a.pop_back();
            }
            else{
                a.push_back(ch);
            }
        }
        return a;
    }
};