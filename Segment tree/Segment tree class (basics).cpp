#include <iostream> 
#include <vector>
using namespace std;

class SegmentTree
{
    public:
    int n;
    vector<int> segTree; 
    vector<int> lazy;
    SegmentTree(vector<int>& arr)
    {
        n=arr.size();
        segTree.resize(4*n,0);
        lazy.resize(4*n,0);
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
    void updateSegmentTree(int index, int val, int i, int l, int r) //i is the curr index, at first its the root 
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
    
    void updateUsingLazyPropagation(vector<int>& lazy, int i, int val, int start, int end, int l, int r)
    {
        if(lazy[i]!=0)
        {
            segTree[i]+=(r-l+1)*lazy[i];
            if(l!=r) //if not a leaf node
            {
                lazy[2*i+1]+=lazy[i];
                lazy[2*i+2]+=lazy[i];
            }
            lazy[i]=0;
        }
        if(l>end || r<start) return;
        if(l>=start && r<=end)
        {
            segTree[i]+=(r-l+1)*val;
            if(l!=r)
            {
                lazy[2*i+1]+=val;
                lazy[2*i+2]+=val;
            }
            return;
        } //overlapping case:-
        int mid=l+(r-l)/2;
        updateUsingLazyPropagation(lazy,2*i+1,val,start,end,l,mid);
        updateUsingLazyPropagation(lazy,2*i+2,val,start,end,mid+1,r);
        segTree[i]=segTree[2*i+1]+segTree[2*i+2];
    }
    int query(int i, int start, int end, int l, int r)
    {
        if(l>end || r<start)    return 0;
        if(l>=start && r<=end)  return segTree[i];
        int mid=(l+r)/2;
        return query(2*i+1,start,end,l,mid) + query(2*i+2,start,end,mid+1,r);
    }
    int queryLazy(int i, int start, int end, int l, int r)
    {
        if(lazy[i]!=0)
        {
            segTree[i]+=(r-l+1)*lazy[i];
            if(l!=r)
            {
                lazy[2*i+1]+=lazy[i];
                lazy[2*i+2]+=lazy[i];
            }
            lazy[i]=0;
        }
        if(l>end || r<start) return 0;
        if(l >= start && r <= end) return segTree[i];
        
        int mid=l+(r-l)/2; 
        return queryLazy(2*i+1,start,end,l,mid) + queryLazy(2*i+2,start,end,mid+1,r);
    }
};

int main()
{
    cout<<"Hello Segment Tree!"<<endl;
    
    vector<int> arr={1, 3, 5, 7, 9, 11};
    SegmentTree st(arr);
    
    cout << "Initial Sum (0 to 2): " << st.query(0, 0, 2, 0, st.n - 1) << endl;
    st.updateSegmentTree(1,10,0,0,st.n-1);
    cout << "After Update Sum (0 to 2): " << st.query(0, 0, 2, 0, st.n - 1) << endl;
    
    st.updateUsingLazyPropagation(st.lazy,0,2,0,st.n-1,0,st.n-1);
    cout<<"After using lazy propagation: "<<st.queryLazy(0, 0, 2, 0, st.n - 1)<<endl;
    
    return 0;
}