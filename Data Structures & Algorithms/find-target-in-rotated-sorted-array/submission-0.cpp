class Solution {
public:
   int bsearch(int st,int end,vector<int>& nums,int target)
   { 
    if(st>end)
    return -1;
    int mid=(end+st)/2;
    if(nums[mid]>target)
    {
    
       return  bsearch(st,mid-1,nums,target);
    }
    if(nums[mid]<target)
    {
    
        return   bsearch(mid+1,end,nums,target);
    }
    if(nums[mid]==target)
    return mid;
    
   }
    int Rsearch(int st ,int end,vector<int>& nums, int target) {

   if(st>end)
    return -1;        
 int mid=(end+st)/2;
 if(nums[mid]==target)
 return mid;
 if(nums[st]<=nums[mid])
 {
    //left sorted
    if(nums[st]<=target && nums[mid]>=target)
   {  
    return bsearch(st,mid-1,nums,target);}
   else
   {
   return Rsearch(mid+1,end,nums,target);}
 }

 else
 {
    //right  sorted
    if(nums[mid]<=target && nums[end]>=target)
   {return   bsearch(mid,end,nums,target);}
   else
   return  Rsearch(st,mid-1,nums,target);
 }
        
    }
    int search(vector<int>& nums, int target) {

        return Rsearch(0,nums.size()-1,nums,target);
        
    }
};
