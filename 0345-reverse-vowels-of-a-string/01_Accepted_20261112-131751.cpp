class Solution {
public:
    string reverseVowels(string s) {
      int n =s.size();
      int low=0,high=n-1;
      string vowels = "aeiouAEIOU";
      while(low<high) {
        if(vowels.find(s[low]) == string::npos) {
            low++;
        }else if (vowels.find(s[high]) == string::npos) {
            high--;
        }else {
            swap(s[low],s[high]);
            low++;
            high--;
        }
      } 
      return s; 
    }
};