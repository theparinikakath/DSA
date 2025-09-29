//WITHOUT EXTRA SPACE -- OPTIMAL
class Solution {
public:
    static bool custComp(vector<int>&a, vector<int>& b){
        return a[1]<b[1];
    }
    int eraseOverlapIntervals(vector<vector<int>>& arr) {
        int count=0;
        int n=arr.size();
        sort(arr.begin(),arr.end(),custComp);
        int last=arr[0][1];
        for(int i=1;i<n;i++)
        {
            if(arr[i][0]<last)
                count++;
            else
                last=arr[i][1];
        }
        return count;
    }
};

//USED EXTRA SPACE
class Solution {
public:
    static bool custComp(vector<int>&a, vector<int>& b){
        return a[1]<b[1];
    }
    int eraseOverlapIntervals(vector<vector<int>>& arr) {
        int count=0;
        int n=arr.size();
        sort(arr.begin(),arr.end(),custComp);
        vector<vector<int>> ans;
        for(int i=0;i<n;i++)
        {
            if(ans.empty() || ans.back()[1]<=arr[i][0])
                ans.push_back(arr[i]);
            else
                count++;
        }
        for(int i=0;i<ans.size();i++)
            cout<<"("<<ans[i][0]<<" "<<ans[i][1]<<"),";
        cout<<endl;
        return count;
    }
};