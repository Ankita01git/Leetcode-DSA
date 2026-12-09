class Solution {
public:
    void reverseString(vector<char>& s) {
        int n = s.size();
        int high=n-1;
        int i=0;
        while(i<=high) {
            swap(s[i],s[high]);
            high--;
            i++;
        }
        
    }
};