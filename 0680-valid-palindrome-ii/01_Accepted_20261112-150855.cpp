class Solution {
public:
     bool check_substring(string &s,int low,int high) {
        while(low<high) {
            if(s[low] !=s[high]) {
                return false;
            }
            low++;
            high--;
        }
        return true;
    }
    bool validPalindrome(string s) {
        int n= s.length();
        int low=0,high= n-1;
        while(low<high) {
            if(s[low] !=s[high]) {
                return check_substring(s,low+1,high)||
                 check_substring(s,low,high-1);
            }
            low++;
            high--;
        }
        return true;
    }
   
};