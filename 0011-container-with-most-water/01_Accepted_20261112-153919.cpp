class Solution {
public:
    int maxArea(vector<int>& h) {
        int left=0,right=h.size()-1,water;
        int most=0;
        while(left<right) {
            if(h[left]<h[right]) {
                water=h[left]*(right-left);
                left++;
            }else {
                water=h[right]*(right-left);
                right--;
            }

            if(water>most) {
                most=water;
            }
        }
        return most;
        
    }
};