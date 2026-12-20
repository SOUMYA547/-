class Solution {
public:
    int findPoisonedDuration(vector<int>& timeSeries, int duration) {
        int n = timeSeries.size();
        int a = 0;
        for(int i = 0; i < n - 1; i++){
            int g = timeSeries[i + 1] - timeSeries[i];
            a += min(g, duration);
        }
        a += duration;
        return a;
    }
};