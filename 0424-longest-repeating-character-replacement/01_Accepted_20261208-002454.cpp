class Solution {
public:
    int characterReplacement(string s, int k) {
        int low=0,high=0,res=INT_MIN,n=s.size();
        vector<int> f(256,0);
        while(high<n) {
            f[s[high]]++;
            int diff=(high-low+1)- *max_element(f.begin(),f.end());
            while(diff>k) {
                f[s[low]]--;
                low++;
                diff=(high-low+1)- *max_element(f.begin(),f.end());
            }
            
                res=max(res,(high-low+1));
            
            high++;
        }
        return res;
    }
};