class Solution {
public:
    vector<int> intersection(vector<int>& c, vector<int>& d) {
        unordered_set<int> b;
        unordered_set<int> a;
        for(int n : c){
            b.insert(n);
        }
        for(int n : d){
            if(b.count(n)){
                a.insert(n);
            }
        }
        return vector<int>(a.begin(), a.end());
    }
};