class Solution {
public:
    bool searchMatrix(vector<vector<int>>& mat, int x) {
        int n=mat.size();
        int m=mat[0].size();
        int i=0,j=m-1;
        while(i<n && j>=0)
        {
            if(x>mat[i][j])
            {
                i++;
            }
            else if(x<mat[i][j])
            {
                j--;
            }
            else
                return true;
        }
        return false;

        //doing 1 binary search 
        // int n=mat.size();
        // int m=mat[0].size();
        // for(int i=0;i<n;i++)
        // {
        //     int low=0,high=m-1;
        //     while(low<=high)
        //     {
        //         int mid=(low+high)/2;
        //         if(x>mat[i][mid])
        //             low=mid+1;
        //         else if(x<mat[i][mid])
        //             high=mid-1;
        //         else
        //             return true;
        //     }
            
        // }
        // return false;
        
        //TLE
        //doing 2 linear searches
        // int n=mat.size();
        // int m=mat[0].size();
        // for(int i=0;i<n;i++)
        // {
        //     for(int j=0;j<m;j++)
        //     {
        //         if(mat[i][j]==x)
        //             return 1;
        //         else if(mat[i][j]>x)
        //             j--;
        //         else
        //             j++;
        //     }
        // }
        // return 0;
    }
};