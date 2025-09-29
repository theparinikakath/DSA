class MyStack
{
private:
    int arr[1000];
    int top;
public:
    MyStack(){top=-1;}
    int pop();
    void push(int);
};
*/

void MyStack ::push(int x) {
    // Your Code
    top++;
    arr[top]=x;
    return;
}

// Function to remove an item from top of the stack.
int MyStack ::pop() {
    // Your Code
    if(top<0)
        return -1;//stack is empty
    else
    {
        int temp=arr[top];
        top--;
        return temp;
    }
}
int size(){
    return top+1;
}
int top(){
    if(top<0)
        return -1;
    else
        return arr[top];
}
