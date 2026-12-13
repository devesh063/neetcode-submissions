#define ll long long
class Solution {
public:
    int Hp(vector<int> &nums, int low, int high)
    {
        int pivot = nums[low], i = low - 1, j = high + 1;

        do
        {
            do
            {
                i++;
            }while(nums[i] < pivot);

            do
            {
                j--;
            }while(nums[j] > pivot);

            if(i >= j)
              return j;
            
            swap(nums[i],nums[j]);

        }while(true);
    }
    void quickSort(vector<int> &nums, int low, int high)
    {
        if(low < high)
        {
            int p = Hp(nums,low,high);
            quickSort(nums,low,p);
            quickSort(nums,p+1,high);
        }
    }
    void printVec(vector<int> &nums)
    {
        for(int i=0; i<nums.size(); i++)
        {
            cout << nums[i] << " ";
        }
        cout << "\n";
    }
    vector<vector<int>> fourSum(vector<int>& nums, int target) 
    {
        int n = nums.size(), low = 0, high = n - 1;

        quickSort(nums,low,high);
        vector<vector<int>> ans;
        ll ltarget = (ll) target;
        //printVec(nums);

        for(int i=0; i<n-3; i++)
        {
            if(i > 0 && nums[i] == nums[i-1]) continue;

            for(int j=i+1; j<n-2; j++)
            {
                if(j > i + 1 && nums[j] ==  nums[j-1]) continue;

                int k = j + 1, l = n-1;

                while(k < l)
                {
                    if(k > j + 1 && nums[k] == nums[k-1])
                    {
                        k++; continue;
                    }

                    ll sum = (ll)nums[i] + nums[j] + nums[k] + nums[l];
                    
                    if(sum == ltarget)
                    {
                        
                        ans.push_back({nums[i],nums[j],nums[k],nums[l]});
                        k++;l--;
                    }
                    else if(sum > ltarget)
                    {
                        l--;
                    }
                    else
                    {
                        k++;
                    }
                }
            }
        }
        return ans;    
    }
};