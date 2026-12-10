class Solution {
public:
    bool fun(unordered_map<char,int> need,unordered_map<char,int> have)  {
        for(auto i:need) {
            char c=i.first;
            int fneed=i.second;
            int fhave=have[c];
            if(fhave<fneed) {
                return false;
            }

        }
        return true;
    }
    bool canConstruct(string ra, string ma) {
       unordered_map<char,int> r,m; 
       for(int i=0;i<ma.size();i++) {
            m[ma[i]]++;
        }
        for(int i=0;i<ra.size();i++) {
            r[ra[i]]++;
        }
       return fun(r,m); 
    }
};