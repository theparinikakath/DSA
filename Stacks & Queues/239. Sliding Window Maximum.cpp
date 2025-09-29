class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& arr, int k) {
        deque<int>dq;//storing indices in deque
        int n=arr.size();
        vector<int> ans;
        for(int i=0;i<n;i++)
        {
            if(!dq.empty() && dq.front()<=i-k)//for popping first ele and accomodating another ele upcoming
                dq.pop_front();//i.e,readjusting the window size to k when new ele is added
            while(!dq.empty() && arr[dq.back()]<arr[i])
                dq.pop_back();
            dq.push_back(i);
            if(i>=k-1)//got first window
                ans.push_back(arr[dq.front()]);
        }
        return ans;
    }
};