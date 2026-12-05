class Solution {
public:
    int majorityElement(vector<int>& nums) 
    {
       int n = nums.size(), ans = nums[0], cnt = 1;
       
       for(int i=1; i<n; i++)
       {
          if(ans == nums[i])
          {
            cnt++;
          }
          else 
          {
             cnt--;
             if(cnt == 0)
             {
                ans = nums[i];
                cnt = 1;
             }
          }
       }

       //verification phase
       cnt = 0;
       for(int i=0; i<n; i++)
       {
          if(nums[i] == ans)
          {
              cnt++;
          }
       }
      
      if(cnt > ceil(n/2))
        return ans;
      return ans;
    }
};