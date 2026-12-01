#define ll long long 
class Solution {
public:
    int reverse(int x) 
    {
      bool sign = false;

      if(x < 0)
         sign = true;
      
       ll xl = abs(x);

       ll newNumber = 0;

       while(xl > 0)
       {
          ll rem = xl % 10;

          newNumber = newNumber * 10 + rem;

          xl = (xl / 10);
       }    
       
       //cout << "newNumber :" << newNumber << "\n";
       
       if(sign)
         newNumber =  -newNumber;

       if(newNumber > INT_MAX || newNumber < INT_MIN)  return 0;

       return (int)newNumber;
    }
};
