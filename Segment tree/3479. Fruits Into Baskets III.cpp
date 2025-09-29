class Solution {
public: //copied same template of seg tree from basic notes ONLY query logic tweaked
    int n;
    vector<int> segTree;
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
        segTree[i]=max(segTree[2*i+1],segTree[2*i+2]);
    }
    void updateSegmentTree(int index, int i, int l, int r)
    {
        if(l==r) //base case
        {
            segTree[i]=-1;
            return;
        }
        int mid=(l+r)/2;
        if(index<=mid) //left child
            updateSegmentTree(index,2*i+1,l,mid);
        else //right child
            updateSegmentTree(index,2*i+2,mid+1,r);
        int left=segTree[2*i+1];
        int right=segTree[2*i+2];
        if(left==-1)    segTree[i]=right;
        if(right==-1)   segTree[i]=left;
        segTree[i]=max(left,right);
    }
    int query(int i, int val, int l, int r)
    {
        if(segTree[i]<val)  return -1;
        if(l==r)    return l;
        int mid=l+(r-l)/2;
        if(segTree[2*i+1]>=val)
            return query(2*i+1,val,l,mid);
        else
            return query(2*i+2,val,mid+1,r);
    }
    int numOfUnplacedFruits(vector<int>& arr, vector<int>& brr) {
        n=arr.size();
        segTree.resize(4*n,0);
        buildSegmentTree(brr,0,0,n-1);
        int c=0;
        for(int i=0;i<n;i++)
        {  
            int index=query(0,arr[i],0,n-1);
            if(index==-1)   c++;
            else updateSegmentTree(index,0,0,n-1);
        }
        return c;
    }
};