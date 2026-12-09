class Solution {
public:
    int removeElement(vector<int>& a, int val) {
        int n=a.size();
        int high= n-1,i=0;
        while(i<=high) {
            if(a[i]==val) {
                swap(a[i],a[high]);
                high--;
            }else{
                i++;
            }
        }
        return high+1;
    }
};