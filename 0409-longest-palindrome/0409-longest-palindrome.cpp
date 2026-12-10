class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char,int> f;
        bool odd = false;
        int res=0;
        for(int i=0;i<s.size();i++) {
            f[s[i]]++;
        }
        for(auto i:f) {
            
            int val= i.second;
            if(val %2==0) {
                res += val;
            }else{
                odd= true;
                res += val-1;
            }
            
        }
        return (odd== false) ? res: res+1;
                
        
    }
};