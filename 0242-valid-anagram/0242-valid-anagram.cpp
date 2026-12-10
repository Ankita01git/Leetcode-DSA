class Solution {
public:
    bool fun(unordered_map<char,int> fs,unordered_map<char,int> ft) {
        if(fs.size() != ft.size())
            return false;
        for(auto i:fs) {
            char c=i.first;
            int sval=i.second;
            int tval=ft[c];
            if(sval != tval)
                return false;
        }
        return true;
    }
    bool isAnagram(string s, string t) {
        unordered_map<char,int> fs,ft;
        for(int i=0;i<s.size();i++) {
            fs[s[i]]++;
        }
        for(int i=0;i<t.size();i++) {
            ft[t[i]]++;
        }
        return fun(fs,ft);
    }
};