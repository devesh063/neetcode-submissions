class Solution {
public:
    int find(vector<int> &weights, int mid)
    {
        int cnt =  1, sum = weights[0];
        int n = weights.size();
        
        for(int i=1; i<n; i++)
        {
            if(sum + weights[i] <= mid)
            {
                sum += weights[i];
            }
            else
            {
                ++cnt;
                sum = weights[i];
            }
        }
        return cnt;
    }
    int shipWithinDays(vector<int>& weights, int days) 
    {
        int n = weights.size(), low = 0, high = 0;

        for(int i=0; i<n; i++)
        {
            low = max(low,weights[i]);
            high += weights[i];
        }    
       //Apply Binary Search 
        while(low <= high)
        {
            int mid = (high - low)/2 + low;

            int reqDay = find(weights,mid);

            if(reqDay > days)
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