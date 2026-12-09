class Solution {
public:
    int totalFruit(vector<int>& s) {
        unordered_map<int,int> f;
        int low=0,high,res=INT_MIN;
        int n=s.size();
        for(high=0;high<n;high++) {
            f[s[high]]++;
            while(f.size()>2) {
                f[s[low]]--;
                if(f[s[low]]==0) {
                    f.erase(s[low]);
                }
                low++;
            }
            if(f.size()<=2 ) {
                res= max(res,high-low+1);
            }
        }
        return res;
    }
};