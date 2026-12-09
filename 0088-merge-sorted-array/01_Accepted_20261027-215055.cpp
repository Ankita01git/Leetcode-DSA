class Solution {
public:
    void merge(vector<int>& n1, int m, vector<int>& n2, int n) {
        vector <int> res(n+m);
        int i=0,j=0,k=0;
        while ( i<m and j<n) {
            if(n1[i] <= n2[j]) {
                res[k++] = n1[i++];
                
            }else {
                res[k++] = n2[j++];
            }
        }
        while(i<m) {
            res[k++] = n1[i++];
            
        }
        while(j<n) {
            res[k++] = n2[j++];
        }
        int a=0;
        for (int i=0;i<res.size();i++) {
            n1[a++]=res[i];
        }
    }
};