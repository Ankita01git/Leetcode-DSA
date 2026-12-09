class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
      int n = nums.size();
      vector <int> pos;
      vector <int> neg;
      for(int i= 0; i<n;i++) {
        if(nums[i]>0) 
            pos.push_back(nums[i]);
        else
            neg.push_back(nums[i]);
      }  
      int ne = neg.size();
      int p = pos.size();
      if (ne == 0) {
        for(int i=0;i<p;i++){
            pos[i]=pos[i]*pos[i];
        }
        return pos;
        //if all numbers are positive
      }
      if (p ==0) {
        for(int i=0;i<ne;i++){
            neg[i]=neg[i]*neg[i];
        }
        reverse(neg.begin(),neg.end());
        return neg;
        //if all numbers are negative
      }
      
      for(int i=0;i<p;i++){
            pos[i]=pos[i]*pos[i];
        }
        for(int j=0;j<ne;j++){
            neg[j]=neg[j]*neg[j];
        }
        reverse(neg.begin(),neg.end());

        vector <int> res(ne+p);
        int i=0,j=0,k=0;
        while ( i<p and j<ne) {
            if(pos[i] <= neg[j]) {
                res[k] = pos[i];
                i++;
                k++;
            }else {
                res[k++] = neg[j++];
            }
        }
        while(i<p) {
            res[k] = pos[i];
            i++;
            k++;
        }
        while(j<ne) {
            res[k++] = neg[j++];
        }
        return res;
    } 
};