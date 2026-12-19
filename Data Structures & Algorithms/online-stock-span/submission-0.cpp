class StockSpanner {
public:
    int cnt;
    stack<pair<int,int>> st;

    StockSpanner() 
    {
       cnt  = 0;    
    }
    
    int next(int price) 
    {
        while(!st.empty() && st.top().second <= price)
        {
            st.pop();
        }    

        int index = (st.empty() ? cnt + 1 : (cnt + 1 - st.top().first));

        st.push({++cnt,price});
         
        return index; 
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */