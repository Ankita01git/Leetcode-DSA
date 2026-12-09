class Solution {
public:
    int longestOnes(vector<int>& s, int k) {
        int low=0,high=0,res=INT_MIN,n=s.size();
        vector<int> f(2,0);
        while(high<n) {
            f[s[high]]++;
            
            while(f[0]>k) {
                f[s[low]]--;
                low++;
                
            }
            if(f[0]<=k) {
                res=max(res,(high-low+1));
            }
            high++;
        }
        return res;
    }
};