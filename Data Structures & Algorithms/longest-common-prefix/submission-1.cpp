class Solution {
public:
    string calculatePrefix(string &str1, string &str2)
    {
        int n = str1.size(), m = str2.size();
        int i = 0, j = 0;
        string prefix = "";

        while(i < n && j < m)
        {
            if(str1[i] == str2[j])
            {
                prefix += str1[i];
                i++;
                j++;
            }
            else
            {
                return prefix;
            }
        }
        return prefix;
    }
    string longestCommonPrefix(vector<string>& strs) 
    {
       int n = strs.size();

       if(n==1)
         return strs[0];
         
       string prefix = calculatePrefix(strs[0],strs[1]);

       for(int i=2; i<n; i++)
       {
          prefix = calculatePrefix(prefix,strs[i]);
       }    

       return prefix;
    }
};