/*The structure of the class is
class SortedStack{
public:
	stack<int> s;
	void sort();
};
*/

/* The below method sorts the stack s 
you are required to complete the below method */

void sortedInsert(stack<int>&st,int temp)
{
    if(st.empty()||(!st.empty() && st.top()<temp)){
        st.push(temp);
        return;
    }
    int n=st.top();
    st.pop();
    sortedInsert(st,temp);
    st.push(n);
}

void sortStack(stack<int>&st)
{
    if(st.empty())
        return;
    int temp=st.top();
    st.pop();
    sortStack(st);
    sortedInsert(st,temp);
}

void SortedStack :: sort()
{
   //Your code here
   sortStack(s);
   
}