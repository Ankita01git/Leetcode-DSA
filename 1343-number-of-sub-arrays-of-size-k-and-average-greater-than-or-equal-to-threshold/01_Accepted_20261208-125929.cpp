class Solution {
public:
    int numOfSubarrays(vector<int>& s, int k, int threshold) {
       int low=0,high=k-1,n=s.size(),sum=0;
      int res=0;
        for(int i=low;i<=high;i++) {
            sum=sum+s[i];  
        }
        
        while(high<n) {
            if((double)sum/k >=threshold ) {
                res++;
            }
            low++;
            high++;
            if(high==n)
                break;
            sum=sum-s[low-1]+ s[high];
            
        }
        return res; 
    }
};