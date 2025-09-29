class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& arr) {
        int n=arr.size();
        int m=arr[0].size();
        if(arr[0][0]==1)    return 0;//cos if 1st box is the obstacle there's no place to start
        vector<int>prev(m,0);
        prev[0]=1;//no of ways to be at 0,0 is 1
        for(int i=0;i<n;i++)
        {
            vector<int>curr(m,0);
            for(int j=0;j<m;j++)
            {
                if(i==0 && j==0)    curr[j]=1;
                else{
                    int right=0,down=0;
                    if(i>0 && arr[i][j]!=1) down=prev[j];
                    if(j>0 && arr[i][j]!=1) right=curr[j-1];
                    curr[j]=right+down;
                }
            }
            prev=curr;
        }
        return prev[m-1];
    }
};