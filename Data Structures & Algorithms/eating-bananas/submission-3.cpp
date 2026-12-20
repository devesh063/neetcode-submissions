#define ll long long
class Solution {
public:
    ll find(vector<int> &piles, ll num)
    {
        int n = piles.size();
        ll cnt  = 0;

        for(int i=0; i<n; i++)
        {
           cnt += ceil(piles[i]/(num * 1.0));
        }
        return cnt;
    }
    int minEatingSpeed(vector<int>& piles, int h) 
    {
       int n = piles.size();

       ll low = 1, high = 0;

       for(int i=0; i<n; i++)
       {
          low = min(low,(ll)piles[i]);
          high = max(high,(ll)piles[i]);
       }    

       while(low <= high)
       {
          ll mid = (high - low)/2 + low;

          ll numberOfBananaPerHr = find(piles,mid);
               //cout<< "low: " << low << " " << "mid: " << mid << " " << "high: " << high << " " << "numberOfBananaPerHr: " << numberOfBananaPerHr << "\n";
          if(numberOfBananaPerHr > h)
          {
            low = mid + 1;
          }
          else 
          {
            high = mid - 1;
          }
       }
       return (int)low;
    }
};
