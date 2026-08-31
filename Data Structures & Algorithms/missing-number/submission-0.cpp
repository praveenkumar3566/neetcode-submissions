class Solution {
public:
    int missingNumber(vector<int>& nums) {
      int n=0;
      int k=nums.size();
      for(int i=0;i<=nums.size();i++)
      {
        n=n^i;
      }  

      for(int i=0;i<nums.size();i++)
      {
        n=n^nums[i];
      }
      return n;
    }
    
};
