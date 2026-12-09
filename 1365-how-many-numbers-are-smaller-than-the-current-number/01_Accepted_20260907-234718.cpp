class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
       int n =nums.size();
        vector<int> answer(n);
        
        for(int i=0;i<n;i++) {
             int count=0;
            for(int j=0;j<n;j++) {
               
                if(j!=i && nums[j] < nums[i]) {
                    count++;
                }
            }
            answer[i]=count;
        }
        return answer;
    }
};