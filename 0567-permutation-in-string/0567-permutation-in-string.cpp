class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char,int> f,f1;
        int low=0,high= 0;
        bool match= true;
        if(s1.size() > s2.size())
            return false;
        for(int i=0;i<s1.size();i++) {
            f1[s1[i]]++;
        }
        while(high<s2.size()) {
            f[s2[high]]++;
            if(high-low+1==s1.size())  {
                match= true;
        for(auto i:f1) {
            char c=i.first;
            
            if(i.second != f[c]){
                match= false;
                break;
            }
        }
        if(match)
            return true;
        f[s2[low]]--;
        
        if(f[s2[low]]==0) {
            f.erase(s2[low]);
        }
        low++;
        }
        high++;
        }
        return false;
    }
};