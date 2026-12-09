class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int max_diff = INT_MAX;
        int sum =0,res_sum;
        int n =nums.size();
        sort(nums.begin(), nums.end());
        for(int i=0;i<n-2;i++) {
            int left=i+1;
            int right= n-1;
            while(left<right) {
            sum = nums[i] + nums[left] + nums[right];
            int diff=abs(sum- target);
            if(diff<max_diff) {
                max_diff=diff;
                res_sum=sum;
            }
            if(sum == target) {
                return sum;
            }else if (sum < target) {
                left++;
            }else{
                right--;
            }

            
            }
        }
        return res_sum;
    }
};