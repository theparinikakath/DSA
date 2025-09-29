

vector<int> segTree;
int *head;
void buildSegmentTree(vector<int>& arr, int i, int l, int r)
{
    int n=arr.size();
    int mid=l+(r-l)/2;
    if(l==r)
    {
        segTree[i]=arr[l];
        return;
    }
    buildSegmentTree(arr,2*i+1,l,mid);
    buildSegmentTree(arr,2*i+2,mid+1,r);
    
    segTree[i]= min(segTree[2*i+1],segTree[2*i+2]);
}
int *constructST(int v[], int n) 
{
    vector<int> arr(v,v+n);
    segTree.resize(4*n,0);
    buildSegmentTree(arr,0,0,n-1);
    
    head=segTree.data();
    return head;
}
int query(vector<int>& arr, int i, int start, int end, int l, int r)
{
    int n=arr.size();
    
    if(l>end || r<start)    return INT_MAX;
    if(l>=start && r<=end)  return segTree[i];
    int mid=l+(r-l)/2;
    
    int left = query(arr,2*i+1,start,end,l,mid);
    int right = query(arr,2*i+2,start,end,mid+1,r);
    return min(left,right);
}
int RMQ(int v[], int n, int start, int end)
{
    vector<int> arr(v,v+n);
    return query(arr,0,start,end,0,n-1);
}