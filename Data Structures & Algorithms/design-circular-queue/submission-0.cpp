class MyCircularQueue {
private:
    vector<int> arr;
    int cap;
    int front;
    int rear;
    int size;

public: 
    MyCircularQueue(int k) : cap(k), front(0), rear(-1), size(0) 
    {
       arr.resize(cap,0);    
    }
    
    bool enQueue(int value) 
    {
       if(size == cap)
         return false;
        
        rear = (rear + 1) % cap;

        arr[rear] = value;        
        size++; //Increase the size 

        return true;    
    }
    
    bool deQueue() 
    {
        if(size == 0)  return false;

        front = (front + 1) % cap;

        size--; //decrease the size 

        return true;   
    }
    
    int Front() 
    {
       if(size == 0)
         return -1;

       return arr[front]; 
    }
    
    int Rear() 
    {
        if(size == 0)
          return -1;

        return arr[rear];    
    }
    
    bool isEmpty() 
    {
        return (size==0);    
    }
    
    bool isFull() 
    {
       return (size == cap);    
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */