//OPTIMAL
class Solution {
public:
    int largestRectangleArea(vector<int>& arr) {
        int n=arr.size();
        if(n==1)    return arr[0];
        stack<int>st; //to store indices
        int i=0,area=0;
        while(i<n)
        {
            if(st.empty()||arr[i]>=arr[st.top()])
                st.push(i++);
            else
            {
                int top=st.top();
                st.pop();
                int width;
                if(st.empty())
                    width=i;
                else
                    width=i-st.top()-1;
                area=max(area,width*arr[top]);
            }
        }
        while(!st.empty()) //for histogram that ended with increasing heights
        {
            //copy same
            int top=st.top();
            st.pop();
            int width;
            if(st.empty())
                width=i;
            else
                width=i-st.top()-1;
            area=max(area,width*arr[top]);
        }
        return area;
    }
};