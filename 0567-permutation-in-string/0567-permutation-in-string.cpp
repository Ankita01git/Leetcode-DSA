class Solution {
public:
    bool areVectorsEqual(vector<int> a, vector<int> b){
        for(int i=0; i<26; i++){
            if(a[i]!=b[i]) return false;
        }
        return true;
    }
    bool checkInclusion(string s1, string s2) {
        vector<int> f2(26,0),f1(26,0);
        int low=0,high= 0;
        bool match= true;
        if(s1.size() > s2.size())  return false;
        for(int i=0;i<s1.size();i++) {
            f1[s1[i]-'a']++;
        }
        while(high<s2.size()) {
            f2[s2[high]-'a']++;
            if(high-low+1==s1.size())  {       
            if(areVectorsEqual(f1,f2)) return true;
        }
        if(high-low+1 <s1.size())
        high++;
        else{
            f2[s2[low]-'a']--;
            low++;
            high++;
        }
        }
        return false;
    }
};