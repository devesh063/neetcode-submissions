class Solution {
public:
    bool isValid(int rw, int cl, int n, int m)
    {
        if(rw >= 0 && rw < n && cl >= 0 && cl < m)
          return true;
        return false;
    }
    int minimumEffortPath(vector<vector<int>>& heights) 
    {
        int n = heights.size(), m = heights[0].size();

        vector<vector<int>> dist(n, vector<int>(m, (int)1e9));

        priority_queue<pair<int,pair<int,int>>, vector<pair<int,pair<int,int>>>, greater<pair<int,pair<int,int>>>> minHeap;

        dist[0][0] = 0;
        minHeap.push({0,{0,0}});
        
        vector<int> dirRw = {1,0,0,-1};
        vector<int> dirCl = {0,1,-1,0};

        while(!minHeap.empty())
        {
           auto it = minHeap.top(); minHeap.pop();

           int rw = it.second.first, cl = it.second.second; 
           
           if(rw == n-1 && cl == m-1)
             return it.first;

           for(int i=0; i<4; i++)
           {
              int newRw = rw + dirRw[i], newCl = cl + dirCl[i];
             
              if(isValid(newRw,newCl,n,m))
              {
                  int newDiff = max(it.first,abs(heights[newRw][newCl] - heights[rw][cl]));
                  if(newDiff < dist[newRw][newCl])
                  {
                    dist[newRw][newCl] = newDiff;
                    minHeap.push({newDiff,{newRw,newCl}});
                  }
              }
           }
        }
        return -1;
    }
};