//OPTIMAL: MIN HEAP
class Solution {
public:
    int findKthLargest(vector<int>& arr, int k) {
        priority_queue<int,vector<int>,greater<int>>minHeap;
        int n=arr.size();
        for(int i=0;i<n;i++)
        {
            minHeap.push(arr[i]);
            if(minHeap.size()>k)
                minHeap.pop();
        }
        return minHeap.top();
    }
};

//LEETCODE: BRUTE
class Solution {
public:
    int findKthLargest(vector<int>& arr, int k) {
        vector<int>ans;
        sort(arr.rbegin(),arr.rend());
        return arr[k-1];
    }
};
//OPTIMAL: USING MIN HEAP
class Solution {
  public:
    vector<int> kLargest(vector<int>& arr, int k) {
        // Your code here
        vector<int>ans;
        priority_queue<int,vector<int>,greater<int>>minHeap;
        int n=arr.size();
        for(int i=0;i<n;i++)
        {
            minHeap.push(arr[i]);
            if(minHeap.size()>k)
                minHeap.pop();
        }
        while(!minHeap.empty())
        {
            ans.push_back(minHeap.top());
            minHeap.pop();
        }
        //min-heap ensures that the smallest element is always on top
        reverse(ans.begin(),ans.end());
        return ans;
    }
};

GFG ACCEPTED: SORTING (BRUTE):
class Solution {
  public:
    vector<int> kLargest(vector<int>& arr, int k) {
        // Your code here
        vector<int>ans;
        sort(arr.begin(),arr.end());
        reverse(arr.begin(),arr.end());
        for(int i=0;i<k;i++)
            ans.push_back(arr[i]);
        return ans;
    }
};