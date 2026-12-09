class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
       int maxcandies=0,n=candies.size();
       vector<bool> result(n);
       for (int i=0; i<n;i++) {
        if (candies[i]> maxcandies) {
            maxcandies= candies[i];
        }
       } 
       for (int i=0; i<n;i++) {
        if (candies[i]+ extraCandies >= maxcandies) {
            result[i]=1;
        }
       }
       return result;
    }
};