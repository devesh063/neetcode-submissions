class Solution {
public:
    int firstMissingPositive(vector<int>& nums) 
    {
        int n = nums.size();

        // Step 1: Replace invalid numbers with n+1
        for(int i = 0; i < n; i++)
        {
            if(nums[i] <= 0 || nums[i] > n)
                nums[i] = n + 1;
        }

        // Step 2: Mark the corresponding indices
        for(int i = 0; i < n; i++)
        {
            int idx = abs(nums[i]) - 1;

            if(idx >= 0 && idx < n)
                nums[idx] = -abs(nums[idx]);
        }

        // Step 3: Find the first positive element
        for(int i = 0; i < n; i++)
        {
            if(nums[i] > 0)
                return i + 1;
        }

        return n + 1;
    }
};