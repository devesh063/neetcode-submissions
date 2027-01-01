class Solution {
public:
    void genAllPermute(vector<int> &nums, int idx, int n, vector<vector<int>> &ans)
    {
        if(idx == n)
        {
            ans.push_back(nums);
            return ;
        }
        
        unordered_set<int> set; 
        for(int i=idx; i<n; i++)
        {
            if(set.find(nums[i]) != set.end())
              continue;

            set.insert(nums[i]);

            swap(nums[i],nums[idx]);
            genAllPermute(nums,idx+1,n,ans);
            swap(nums[i],nums[idx]);
        }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) 
    {
        int n = nums.size(), low = 0, high = n-1;
        vector<vector<int>> ans;

        genAllPermute(nums,0,n,ans);

        return ans;  
    }
};