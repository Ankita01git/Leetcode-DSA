class Solution {
public:
    int minSubArrayLen(int target, vector<int>& a) {
        int low=0,high=0,sum=0,res=INT_MAX;
        int n=a.size();
        while(high<n) {
            sum = sum + a[high];
            while(sum >= target) {
                
                res= min(res,high- low+1);
                sum= sum -a[low++];
                
            }
            high++;
            
        }
        
        return (res== INT_MAX)?0:res;
    }
};