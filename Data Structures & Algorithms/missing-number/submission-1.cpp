class Solution {
public:
    int missingNumber(vector<int>& nums) {
      int xori=nums.size();
      
     
      for(int i=0;i<nums.size();i++)
      {
        xori^=i^nums[i];
      }
      return xori;
    }
    
};
