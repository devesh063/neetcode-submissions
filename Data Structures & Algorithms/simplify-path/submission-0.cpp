class Solution {
public:
    string simplifyPath(string path) 
    {
       stringstream ss(path);
       string s;  vector<string> aux;
       stack<string> st;

       while(getline(ss,s,'/'))
       {
         if(s == "" || s == ".")
           continue;
        else if (s == "..")
        {
            if(!aux.empty())
            {
                aux.pop_back();
            }
        }
        else
        {
            aux.push_back(s);
        }
       }

       string ans = "";

       for(string &dir : aux)
       {
         ans += "/" + dir;
       }    
       
       if(ans == "")
         return "/";
       return ans;
    }
};