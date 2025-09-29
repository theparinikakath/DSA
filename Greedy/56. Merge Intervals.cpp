//OPTIMAL -- preferred cleaner code
class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& arr) {
        vector<vector<int>>ans;
        sort(arr.begin(),arr.end());
        int n=arr.size();
        for(int i=0;i<n;i++)
        {
            if(ans.empty() || ans.back()[1]<arr[i][0])
            {   //then form a new interval
                ans.push_back(arr[i]);
            }
            else
            {   
                ans.back()[1]=max(ans.back()[1],arr[i][1]);
            }
        }
        return ans;
    }
};

//OPTIMAL
class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& arr) {
        vector<vector<int>>ans;
        sort(arr.begin(),arr.end());
        int n=arr.size();
        vector<int> currentInterval = arr[0];
        for (int i = 1;i<n; i++) 
        {
            if (currentInterval[1] >= arr[i][0]) 
                currentInterval[1] = max(currentInterval[1], arr[i][1]);
            else 
            {
                ans.push_back(currentInterval);
                currentInterval = arr[i];
            }
        }
        ans.push_back(currentInterval);
        return ans;
    }
};