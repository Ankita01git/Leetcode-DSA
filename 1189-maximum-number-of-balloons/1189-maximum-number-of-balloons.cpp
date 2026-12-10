class Solution {
public:
    int fun(unordered_map<char,int> fs,unordered_map<char,int> ft) {
        int res=INT_MAX;
        for(auto i:fs) {
            char c = i.first;
            int fstring=i.second;
            int ftext=ft[c];
            
            res=min(res,ftext/fstring);

        
        }
       return res;
    }
    int maxNumberOfBalloons(string text) {
        unordered_map<char,int> ft,fs;
        string s="balloon";
        for(int i=0;i<s.size();i++) {
            fs[s[i]]++;
        }
        for(int i=0;i<text.size();i++) {
            ft[text[i]]++;
        }
        return fun(fs,ft);

        
    }
};