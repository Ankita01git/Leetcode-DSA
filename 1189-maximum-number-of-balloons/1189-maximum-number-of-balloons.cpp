class Solution {
public:
    // int fun(unordered_map<char,int> fs,unordered_map<char,int> ft) {
    //     int res=INT_MAX;// cause if use 0 with anypositive num it will give 0
    //     for(auto i:fs) {
    //         char c = i.first;
    //         int fstring=i.second;
    //         int ftext=ft[c];
            
    //         res=min(res,ftext/fstring);/* here is checking the element  oftext with ballon
    //         like if in text b=2, in s b=1, so res=2, the num ofinstances will be calculate by the min
    //         value of res ,, as maybe for bit is 3 but for it is 1 , so one instance*/

        
    //     }
    //    return res;
    // }
    int maxNumberOfBalloons(string text) {
        unordered_map<char,int> ft,fs;
        string s="balloon";
        for(int i=0;i<s.size();i++) {
            fs[s[i]]++;
        }
        for(int i=0;i<text.size();i++) {
            ft[text[i]]++;
        }
        int res=INT_MAX;// cause if use 0 with anypositive num it will give 0
        for(auto i:fs) {
            char c = i.first;
            int fstring=i.second;
            int ftext=ft[c];
            
            res=min(res,ftext/fstring);

        }
       return res;
    }
};