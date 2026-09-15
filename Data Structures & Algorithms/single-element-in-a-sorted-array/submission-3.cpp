class Solution {
public:
int binarysearch(int st,int end,vector<int>& nums){
    int mid=(st+end)/2;
    if(mid==0)
    return nums[mid];
    if(nums[mid]!=nums[mid-1]&&nums[mid]!=nums[mid+1] )
    return nums[mid];
    else if((mid-st)%2==0)
    {
        if(nums[mid]==nums[mid-1])
        {
            return binarysearch(st,mid,nums);
        }
        else
        {
            return binarysearch(mid,end,nums);
        }
    }
     else
    {
        if(nums[mid]==nums[mid-1])
        {
            return binarysearch(mid+1,end,nums);
        }
        else
        {
            return binarysearch(st,mid-1,nums);
        }
    }
}
    int singleNonDuplicate(vector<int>& nums) {

        return binarysearch(0,nums.size()-1,nums);
        
    }
};