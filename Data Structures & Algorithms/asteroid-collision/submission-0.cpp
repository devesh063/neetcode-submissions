class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) 
    {
       int n = asteroids.size();
       stack<int> st;

       for(int i=0;i<n;i++)
       {
          if(asteroids[i] > 0)
          {
            st.push(i);
          }
          else if(asteroids[i] < 0)
          {
              bool flag = false;
              while(!st.empty() && asteroids[st.top()] > 0 && asteroids[st.top()] <= abs(asteroids[i]))
              {
                int popIdx = st.top();
                st.pop();

                if(asteroids[popIdx] - abs(asteroids[i]) == 0)
                {
                    flag = true;
                    break;
                }
              }
            if(!st.empty() && !flag && asteroids[st.top()] < 0) st.push(i);
            else if(!flag && st.empty()) st.push(i);
          }
       }
       
       vector<int> ans;

       while(!st.empty())
       {
           ans.push_back(asteroids[st.top()]);
           st.pop();
       }
       reverse(ans.begin(),ans.end());
       return ans;
    }
};