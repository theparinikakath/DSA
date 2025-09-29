class Solution {
public:
   int maxElement(vector<vector<int>> mat,int n,int m,int column)
   {
        int maxval=-1;
        int index=-1;
        for(int i=0;i<n;i++)
        {
            if(mat[i][column]>maxval){
                maxval=mat[i][column];
                index=i;
            }
        }
        return index;
   }

vector<int> findPeakGrid(vector<vector<int>>& mat) {
    int n=mat.size();
    int m=mat[0].size();
    int low=0,high=m-1;
    int left=0,right=0;
    while(low<=high)
    {
        int mid=(low+high)/2;
        int row=maxElement(mat,n,m,mid);
        if(mid-1>=0)
        {
            left=mat[row][mid-1];
        }
        else
            left=-1;
        if(mid+1<m)
            right=mat[row][mid+1];
        else
            right=-1;
        if(mat[row][mid]>left && mat[row][mid]>right)
            return {row,mid};
        else if(mat[row][mid]<left && mat[row][mid]>right)
            high=mid-1;
        else
            low=mid+1;
    }

    return {0,0}; 
}

};