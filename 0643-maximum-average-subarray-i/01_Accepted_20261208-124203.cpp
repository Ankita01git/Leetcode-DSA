class Solution {
public:
    double findMaxAverage(vector<int>& s, int k) {
      int low=0,high=k-1,n=s.size(),sum=0;
      double res=INT_MIN;
        for(int i=low;i<=high;i++) {
            sum=sum+s[i];  
        }
        
        while(high<n) {
            res= max(res,(double)sum/k);
            low++;
            high++;
            if(high==n)
                break;
            sum=sum-s[low-1]+ s[high];
            
        }
        return res;
    }
};