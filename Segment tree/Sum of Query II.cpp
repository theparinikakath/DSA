class Solution {
  public:
    vector<int> segTree; 
    
    void buildSegmentTree(vector<int>& arr, int i, int l, int r)
    {
        int n=arr.size();
        if(l==r) //reached leaf node
        {
            segTree[i]=arr[l];
            return;
        }
        //total nodes req=4*n 
        int mid=(l+r)/2;
        buildSegmentTree(arr,2*i+1,l,mid);
        buildSegmentTree(arr,2*i+2,mid+1,r);
        segTree[i]=segTree[2*i+1]+segTree[2*i+2];
    }
    int query(int i, int l, int r, int start, int end)
    {
        if(l>end || r<start)    return 0;
        if(l>=start && r<=end)  return segTree[i];
        int mid=l+(r-l)/2;
        return query(2*i+1,l,mid,start,end) + query(2*i+2,mid+1,r,start,end);
    }
    vector<int> querySum(int n, int vec[], int q, int queries[]) 
    {
        vector<int> ans;
        vector<int> arr(vec,vec+n); //convert raw array to vector
        
        segTree.resize(4*n,0);
        
        buildSegmentTree(arr,0,0,n-1);
        for(int i=0;i<2*q;i+=2)
        {
            int l=queries[i]-1,r=queries[i+1]-1;
            int sum=query(0,0,n-1,l,r);
            ans.push_back(sum);
        }
        return ans;
    }
};