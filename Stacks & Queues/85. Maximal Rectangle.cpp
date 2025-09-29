//USING MONOTONIC STACK:
class Solution {
public:
    int maximalRectangle(vector<vector<char>>& temp) {
        int n = temp.size();
        int m = temp[0].size();
        int area=0;
        // converting this question to histogram ques (LC 84)
        vector<int> arr(m, 0);
        for (int i = 0; i < n; i++) 
        {
            for (int j = 0; j < m; j++) 
            {
                if (temp[i][j] == '1')
                    arr[j] += 1;
                else
                    arr[j] = 0;
            }
            stack<int> st;//new stack for each row as we r resetting for cols containing 0
            // copied code :
            int k = 0;
            while (k < m) {
                if (st.empty() || arr[st.top()] <= arr[k]) {
                    st.push(k);
                    k++;
                } else {
                    int top = arr[st.top()];
                    st.pop();
                    int width = 1;
                    if (st.empty())
                        width = k - 0;
                    else
                        width =k-(st.top()+1); //+1 for next index of prev smaller index+1
                    area = max(area, width * top);
                }
            }
            // for histogram with inc height no area was calc so to cal its
            // area: copy else part again
            while (!st.empty()) 
            {
                int top = arr[st.top()];
                st.pop();
                int width = 1;
                if (st.empty())
                    width = k - 0; //=1
                else
                    width = k - (st.top() + 1);
                area = max(area, width * top);
            }
        }
        return area;
    }
};