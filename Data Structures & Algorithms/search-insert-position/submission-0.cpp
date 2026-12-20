class Solution {
public:
    int searchInsert(vector<int>& nums, int target) 
    {
       int n = nums.size(), low = 0, high = n-1;

       while(low <= high)
       {
          int mid = (high-low)/2 + low;
          
          if(nums[mid] == target)
            return mid;
            
          if(nums[mid] >= target)
            high = mid - 1;
          else
            low = mid + 1;
       }    
       return low;
    }
};