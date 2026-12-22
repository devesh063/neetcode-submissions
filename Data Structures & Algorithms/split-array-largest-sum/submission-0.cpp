class Solution {
public:
    int find(vector<int> &nums, int mid)
    {
        int cnt = 1, sum = 0, n = nums.size();

        for(int i=0; i<n; i++)
        {
            if(sum + nums[i] <= mid)
            {
                sum += nums[i];
            }
            else
            {
                ++cnt;
                sum = nums[i];
            }
        }
        return cnt;
    }
    int splitArray(vector<int>& nums, int k) 
    {
       int n = nums.size(), low = 0, high = 0;
       
       for(int i=0; i<n; i++)
       {
         low = max(low,nums[i]);
         high += nums[i];
       }

       while(low <= high)
       {
         int mid = (high - low)/2 + low;
         int part = find(nums,mid);
         //cout << "low :" << low << " mid :" << mid << " high :" << high << " part :" << part << "\n"; 
         if(part > k)
         {
            low = mid + 1;
         }
         else
         {
            high = mid - 1;
         }
       }
       return low;    
    }
};