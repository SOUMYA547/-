class Solution {
public:
    vector<int> vowelStrings(vector<string>& words, vector<vector<int>>& queries) {
        int n = words.size();
        vector<int> prefix(n + 1, 0);
        for(int i = 0; i < n; i++){
            string s = words[i];
            if((s[0] == 'a' || s[0] == 'e' || s[0] == 'i' || s[0] == 'o' || s[0] == 'u') && (s.back() == 'a' || s.back() == 'e' || s.back() == 'i' || s.back() == 'o' || s.back() == 'u')){
                prefix[i + 1] = prefix[i] + 1;
            }
            else{
                prefix[i + 1] = prefix[i];
            }
        }
        vector<int> a;
        for(auto &q : queries){
            int l = q[0];
            int r = q[1];
            a.push_back(prefix[r + 1] - prefix[l]);
        }
        return a;
   }
};