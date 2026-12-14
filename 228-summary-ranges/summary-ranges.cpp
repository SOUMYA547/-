class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums){
        vector<string> a;
        int n = nums.size();
        int i = 0;
        while(i < n){
            int s = nums[i];
            while(i + 1 < n && (long long)nums[i + 1] == (long long)nums[i] + 1){
                i++;
            }
            int e = nums[i];
            if(s == e){
                a.push_back(to_string(s));
            }
            else{
                a.push_back(to_string(s) + "->" + to_string(e));
            }
            i++;
        }
        return a;
    }
};