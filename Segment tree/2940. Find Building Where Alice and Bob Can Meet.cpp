class Solution {
public:
    vector<int> segTree;
    int n;
    void buildSegmentTree(vector<int>& arr, int i, int l, int r)
    {
        n=arr.size();
        if(l==r)
        {
            segTree[i]=l;
            return;
        }
        int mid=l+(r-l)/2;
        buildSegmentTree(arr,2*i+1,l,mid);
        buildSegmentTree(arr,2*i+2,mid+1,r);
        int left=segTree[2*i+1];
        int right=segTree[2*i+2];
        if(arr[left]>arr[right])
            segTree[i]=left;
        else
            segTree[i]=right;
    }
    int query(vector<int>& arr, int i, int start, int end, int l, int r)
    {
        if(l>end || r<start)    return -1;
        if(l>=start && r<=end) return segTree[i];

        int mid=l+(r-l)/2;
        int left=query(arr,2*i+1,start,end,l,mid);
        int right=query(arr,2*i+2,start,end,mid+1,r);
        if(left==-1)    return right;
        if(right==-1)   return left;
        if(arr[left]>=arr[right])
            return left;
        else
            return right;
    }
    vector<int> leftmostBuildingQueries(vector<int>& arr, vector<vector<int>>& q) 
    {
        vector<int> ans;
        n=arr.size();
        segTree.resize(4*n,0);
        buildSegmentTree(arr,0,0,n-1);
        for(auto& ch: q)
        {
            int start=ch[0];
            int end=ch[1];
            int maxi=max(start,end);
            int mini=min(start,end);
            int res=INT_MAX;
            if(start==end){
                ans.push_back(start);
                continue;
            }
            else if(arr[maxi]>arr[mini])
                ans.push_back(maxi);
            else
            {
                int l=maxi+1,r=n-1;
                while(l<=r)
                {
                    int mid=l+(r-l)/2;
                    int temp=query(arr,0,l,mid,0,n-1);
                    if(arr[temp]>max(arr[start],arr[end]))
                    {
                        res=min(res,temp);
                        r=mid-1;
                    } 
                    else
                        l=mid+1;
                }
                if(res==INT_MAX)    ans.push_back(-1);
                else    ans.push_back(res);
            }
        }
        return ans;
    }
};