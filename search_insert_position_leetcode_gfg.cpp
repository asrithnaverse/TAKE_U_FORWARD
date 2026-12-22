class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n=nums.size();
        int low=0;
        int i,count=0;
        int high=n-1;
        int mid,ans;
        while(low<=high)
        {
            mid=(low+high)/2;
            if(nums[mid]==target)
            {
                return mid;
            }
            else if(target>nums[mid])
            {
                low=mid+1;
            }
            else
            {
                high=mid-1;
            }
        }
        for(i=0;i<n;i++)
        {
            if(nums[i]>target)
            {
                ans=i;
                break;
            }
            else
            {
                count++;
            }
        }
        if(count==n)
        {
            return n;
        }
        return ans;
    }
};
