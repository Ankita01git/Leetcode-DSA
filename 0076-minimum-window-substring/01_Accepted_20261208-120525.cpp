class Solution {
public:
    bool sahi(vector<int> &f,vector<int> &f1) {
        for(int i=0;i<128;i++) {
            if(f[i]<f1[i]) 
            return false;
        }
        return true;
    }
    string minWindow(string s, string t) {
       int m=s.size(),n=t.size();
       int low=0,high=0,res=INT_MAX;
       int start =-1;
       vector<int> f(128,0),f1(128,0);
       for( int i=0;i<n;i++) {
        f1[t[i]]++;
       } 

        while(high<m) {
            f[s[high]]++;
            while(sahi(f,f1)) {// if information is right
            if(res>high-low+1) {
                res=high-low+1;
                start=low;
            } 
            f[s[low]]--;
            low++;
               
            }
            high++;
        }
        return (res==INT_MAX)? "":s.substr(start,res);
       
    }
};