class Solution {
public:
    int search(vector<int>& nums, int target) {
        int k=-1;
        int st=0;
        int end=nums.size()-1;
        int mid=(st+end)/2;

        while(true)

    {   
         
         if(nums[mid]<target)
        {st=mid+1;}
        if(nums[mid]>target)
        {end=mid-1;}
        if(nums[mid]==target)
        {k=mid;
        break;}
         if(st>end)
        {break;}

        mid=(st+end)/2;
    }

    return k;    
    }
};
