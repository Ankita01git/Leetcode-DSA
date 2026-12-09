class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> f;
        int low=0,high,res=INT_MIN;
        int n=s.size();
        for(high=0;high<n;high++) {
            f[s[high]]++;
            
            while(f.size()<high-low+1) {
                f[s[low]]--;
                if(f[s[low]]==0) {
                    f.erase(s[low]);
                }
                low++;
                
            }
            
            res= max(res,high-low+1);
            
        }
        return res==INT_MIN? 0:res;
    }
};