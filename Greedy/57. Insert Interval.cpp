//OPTIMAL
class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& arr, vector<int>& newInterval) 
    {
        int n=arr.size();
        vector<vector<int>> ans;
        int i=0;
        while(i<n && arr[i][1]<newInterval[0])//on the left so insert straight away
        {
            ans.push_back(arr[i]);
            i++;
        }
        while(i<n && arr[i][0]<=newInterval[1])
        {
            newInterval[0]=min(newInterval[0],arr[i][0]);
            newInterval[1]=max(newInterval[1],arr[i][1]);
            i++;
        }
        ans.push_back(newInterval);
        while(i<n)
        {   //for right part thats left
            ans.push_back(arr[i]);
            i++;
        }
        return ans;
    }
};

//USING MERGE INTERVALS PROBLEM:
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
    vector<vector<int>> insert(vector<vector<int>>& arr, vector<int>& newInterval) 
    {
        int n=arr.size();
        vector<vector<int>> ans;
        int flag=0;
        for(const auto& interval:arr) 
        { //writing only auto interval makes a copy of interval so use above
            if(newInterval[0]>interval[0]){
                ans.push_back(newInterval);
                flag=1;
            }
            ans.push_back(interval);
        }
        //if its not inserted from the for loop its the greatest so insert at last
        if(flag==0)     ans.push_back(newInterval);
        return merge(ans);
    }
};