class Solution {
public:
    int minSubArrayLen(int t, vector<int>& nums) {
        int n = nums.size();
        int l = 0, s = 0; 
        int minLen = INT_MAX;
        for(int r = 0; r < n; r++){
            s += nums[r];
            while(s >= t){
                minLen = min(minLen, r - l + 1);
                s -= nums[l];
                l++;
            }
        }
        return minLen == INT_MAX ? 0 : minLen;
    }
};