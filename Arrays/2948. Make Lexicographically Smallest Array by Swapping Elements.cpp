//OPTIMAL- O(n) time and O(n) space
class Solution {
    #define pii vector<pair<int,int>>
public:
    vector<int> lexicographicallySmallestArray(vector<int>& arr, int limit) {
        int n=arr.size();
        //pii ans;
        vector<pair<int,int>> ans;
        for(int i=0;i<n;i++)
            ans.push_back(make_pair(arr[i],i));
        sort(ans.begin(),ans.end());
        int left=0,right=1;
        while(right<n)
        {
            vector<int>indices={ans[left].second};
            while(right<n and abs(ans[right].first-ans[right-1].first<=limit))
            {
                indices.push_back(ans[right].second);//push the indices of same group
                right++;
            }
            sort(indices.begin(),indices.end());
            for(int i=0;i<right-left;i++)
                arr[indices[i]]=ans[left+i].first;
            //move on to next grp
            left=right;
            right++;
        }
        return arr;
    }
};

//BRUTE - O(n2) time --TLE
class Solution {
public:
    vector<int> lexicographicallySmallestArray(vector<int>& arr, int limit) {
        int n=arr.size();
        int i=0;
        while(i<n-1)
        {
            for(int j=i+1;j<n;j++)
            {
                if(arr[i]>arr[j] && i<j && abs(arr[i]-arr[j])<=limit){
                    swap(arr[i],arr[j]);
                    i=-1;
                    break;
                }
            }
            i++;
        }
        return arr;
    }
};