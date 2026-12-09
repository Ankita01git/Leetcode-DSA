class Solution {
public:
    int majorityElement(vector<int>& nums) {
       unordered_map<int,int> s;
       int n = nums.size();
       for(int i=0;i<n;i++) {
            s[nums[i]]++;
         if(s[nums[i]] > n/2) 
            return nums[i]; 
       } 
       return 0;
    }
};