class MyStack {
public:
    queue<int>q;
    MyStack() {
        
    }
    
    void push(int x) {
    //inserting an element then taking all the rest elements and reversing them
    //and insert them after the new inserted element
        int n=q.size();
        q.push(x);
        for(int i=0;i<n;i++) 
        {
            q.push(q.front());
            q.pop();
        }
    }
    
    int pop() {
        int temp=q.front(); //cos stack removes top element - LIFO
        q.pop();
        return temp;
    }
    
    int top() {
        return q.front();
    }
    
    bool empty() {
        return q.empty();
    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */