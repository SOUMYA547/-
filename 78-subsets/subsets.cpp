class Solution {
public:
    vector<vector<int>> ans;
    void solve(vector<int>& nums, int idx, vector<int>& t){
        if(idx == nums.size()){
            ans.push_back(t);
            return;
        }
        t.push_back(nums[idx]);
        solve(nums, idx + 1, t);
        t.pop_back();
        solve(nums, idx + 1, t);
    }
    vector<vector<int>> subsets(vector<int>& nums){
        vector<int> t;
        solve(nums, 0, t);
        return ans;
    }
};