class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) 
    {
       int n = nums.size(), start = 0, end = 0;
       int sum = 0, minLen = (int)1e9;

       while(end < n)
       {
           sum += nums[end++]; //increase the window

           while(sum >= target)
           {
              minLen = min(minLen,end-start);
              sum -= nums[start++]; //decrease the window
           }
       }    

       return minLen == (int)1e9 ? 0 : minLen;
    }
};