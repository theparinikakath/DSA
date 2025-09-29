using ll=long long;
class Solution {
public:
    vector<ll> segTree;
    int n;
    void buildSegmentTree(vector<int>& arr, int i, int l, int r)
    {
        n=arr.size();
        if(l==r)
        {
            segTree[i]=0;
            return;
        }
        int mid=l+(r-l)/2;
        buildSegmentTree(arr,2*i+1,l,mid);
        buildSegmentTree(arr,2*i+2,mid+1,r);
        segTree[i] = segTree[2*i+1] + segTree[2*i+2];
    }
    int query(vector<int>& arr, int i, int start, int end, int l, int r)
    {
        if(l>end || r<start)    return 0;
        if(l>=start && r<=end) return segTree[i];

        int mid=l+(r-l)/2;
        int left=query(arr,2*i+1,start,end,l,mid);
        int right=query(arr,2*i+2,start,end,mid+1,r);
        return left+right;
    }
    void updateSegmentTree(int index, int i, int l, int r) 
    {
        if(l==r) //base case
        {
            segTree[i]+=1;
            return;
        }
        int mid=(l+r)/2;
        if(index<=mid) //left child
            updateSegmentTree(index,2*i+1,l,mid);
        else //right child
            updateSegmentTree(index,2*i+2,mid+1,r);
        segTree[i]=segTree[2*i+1]+segTree[2*i+2];
    }
    long long goodTriplets(vector<int>& arr, vector<int>& brr) 
    {
        n=arr.size();
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++)
        {
            mp[brr[i]]=i;
        }
        segTree.resize(4*n,0);
        buildSegmentTree(arr,0,0,n-1);
        ll ans=0;
        updateSegmentTree(mp[arr[0]],0,0,n-1);
        for(int i=1;i<n;i++)
        { 
            int index=mp[arr[i]];
            ll leftCommonCount = query(arr,0,0,index,0,n-1);
            ll leftNotCommonCount= i - leftCommonCount;

            ll elementsAfterIndexBrr = n-1 - index;
            ll rightCommonCount = elementsAfterIndexBrr - leftNotCommonCount;

            ans+= leftCommonCount * rightCommonCount;
            updateSegmentTree(index,0,0,n-1);
        }
        return ans;
    }
};