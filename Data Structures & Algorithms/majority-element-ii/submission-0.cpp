class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) 
    {
       //Using More Voting Algorthim
       int n = nums.size(), candidate1 = -1, candidate2 = -1, vote1 = 0, vote2 = 0;

       for(int i=0; i<n; i++)
       {
           if(candidate1 == nums[i])
           {
              ++vote1;
           }
           else if(candidate2 == nums[i])
           {
              ++vote2;
           }
           else if(vote1 == 0)
           {
             candidate1 = nums[i]; ++vote1;
           }
           else if(vote2 == 0)
           {
              candidate2 = nums[i]; ++vote2;
           }
           else 
           {
             --vote1; --vote2;
           }
       }
       
       vote1 = vote2 = 0; 
       //verification phase
       for(int i=0; i<n; i++)
       {
          if(candidate1 == nums[i])
            ++vote1;
          if(candidate2 == nums[i])
            ++vote2;
       }
       
       vector<int> ans;

       if(vote1 > ceil(n/3))
         ans.push_back(candidate1);
       if(vote2 > ceil(n/3))
         ans.push_back(candidate2);
       return ans;       
    }
};