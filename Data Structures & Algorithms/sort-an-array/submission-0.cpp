class Solution {
public:
    int Hp(vector<int> &nums, int low, int high)
    {
        int i = low - 1, j = high + 1, pivot = nums[low];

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
    vector<int> sortArray(vector<int>& nums) 
    {
       int n = nums.size();

       quickSort(nums,0,n-1);

       return nums;    
    }
};