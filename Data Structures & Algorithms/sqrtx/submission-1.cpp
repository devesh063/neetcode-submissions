#define ll long long
class Solution {
public:
    int mySqrt(int x) 
    {
       ll low = 1, high = x;

       while(low <= high)
       {
          ll mid = (high -low)/2 + low;

          if(mid * mid <= x)
           low = mid + 1;
          else
            high = mid - 1;
       }    
       return (int)high;
    }
};