class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) 
    {
       int n = arr.size();
       priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> minHeap;
       vector<int> ans;

       for(int i=0; i<n; i++)
       {
          minHeap.push({abs(arr[i]-x),arr[i]});
       }    

       while(!minHeap.empty() && k-- > 0)
       {
           auto it = minHeap.top();  minHeap.pop();
           ans.push_back(it.second); 
       }
       
       sort(ans.begin(),ans.end());
       
       return ans;
    }
};