class NumArray {
public:
    int n;
    vector<int> segTree; 
    NumArray(vector<int>& arr) {
        n=arr.size();
        segTree.resize(4*n,0);
        buildSegmentTree(arr,0,0,n-1);
    }
    void buildSegmentTree(vector<int>& arr, int i, int l, int r)
    {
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
    void updateSegmentTree(int index, int val, int i, int l, int r) //i is the curr index,   at first its the root 
    {
        if(l==r) //base case
        {
            segTree[i]=val;
            return;
        }
        int mid=(l+r)/2;
        if(index<=mid) //left child
            updateSegmentTree(index,val,2*i+1,l,mid);
        else //right child
            updateSegmentTree(index,val,2*i+2,mid+1,r);
        segTree[i]=segTree[2*i+1]+segTree[2*i+2];
    }
    void update(int index, int val) {
        return updateSegmentTree(index,val,0,0,n-1);
    }
    int query(int i, int start, int end, int l, int r)
    {
        if(l>end || r<start)    return 0;
        if(l>=start && r<=end)  return segTree[i];
        int mid=(l+r)/2;
        return query(2*i+1,start,end,l,mid) + query(2*i+2,start,end,mid+1,r);
    }
    int sumRange(int left, int right) {
        return query(0,left,right,0,n-1);
    }
};