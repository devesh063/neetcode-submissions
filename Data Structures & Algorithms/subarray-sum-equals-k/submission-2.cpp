class Solution {
public:
    int subarraySum(vector<int>& nums, int k) 
    {
        unordered_map<int,int> map; map[0] = 1;

        int sum = 0, cnt = 0;

        for(int num : nums)
        {
            sum += num;
            
            if(map.find(sum-k) != map.end())
              cnt += map[sum-k];
            
            map[sum] += 1;
        }    
        return cnt;
    }
};