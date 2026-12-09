class Solution {
public:
    int searchInsert(vector<int>& n, int target) {
        int low=0,high=n.size()-1;
        while(low<= high) {
            int mid = (low+high)/2;
            if(n[mid]==target) {
                return mid;
            }else if(n[mid]<target) {
                low=mid+1;
            }else {
                high=mid-1;
            }
        }
        return low;
    }
};