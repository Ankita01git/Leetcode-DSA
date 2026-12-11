class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
       unordered_map <string,vector<string>> f;
       vector<vector<string>> ans;
       for(int i=0;i<strs.size();i++) {
        string s=strs[i];
        sort(s.begin(),s.end());
        f[s].push_back(strs[i]);
       }
        for(auto i:f) {
            ans.push_back(i.second);
        }
        return ans;
    }
};