class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {

        int i=0;
        int j=numbers.size()-1;
        vector<int> veca;
       

        while(i<j)
        {
         int ps=numbers[i]+numbers[j];

         if(ps>target)
         j--;
         if(ps<target)
         i++;
         if(ps==target)
          {
            veca.push_back(i+1);
            veca.push_back(j+1);
            break;
          }




        }
        return veca;
    }
};
