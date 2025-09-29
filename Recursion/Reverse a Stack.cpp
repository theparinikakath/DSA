class Solution{
public:
    void insertAtBottom(stack<int> &s,int temp)
    {
        if(s.empty())
        {
            s.push(temp);
            return;
        }
        int n=s.top();
        s.pop();
        insertAtBottom(s,temp);
        s.push(n);
    }
    void Reverse(stack<int> &s){
        if(s.empty())
        {
            return;//base case
        }
        int temp=s.top();
        s.pop();
        Reverse(s);
        insertAtBottom(s,temp);
    }
};