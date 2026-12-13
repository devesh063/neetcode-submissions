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
    int numRescueBoats(vector<int>& people, int limit) 
    {
        int n = people.size(), low = 0, high = n - 1;
        int cnt = 0;
        quickSort(people,0,n-1);


        while(low <= high)
        {
            int sum = people[low] + people[high];

            if(sum <= limit)
            {
                ++cnt;
                low++; high--;
            }
            else
            {
                ++cnt;
                high--;              
            }
        }

        return cnt;  
    }
};