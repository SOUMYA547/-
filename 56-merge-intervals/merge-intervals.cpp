class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& i) {
        sort(i.begin(), i.end());
        vector<vector<int>> a;
        for(auto &it : i){
            if(a.empty() || a.back()[1] < it[0]){
                a.push_back(it);
            }
            else{
                a.back()[1] = max(a.back()[1], it[1]);
            }
        }
        return a;
    }
};