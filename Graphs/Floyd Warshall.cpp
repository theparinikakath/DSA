//Time: O(n ^ 3)
//Space : O(n ^ 2)
class Solution {
  public:
    void shortestDistance(vector<vector<int>>& arr) {
        // Code here
        int n=arr.size();
        //replacing -1 with infinity so that there's no obstruction
        //in case of negative cycle
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(arr[i][j]==-1)
                    arr[i][j]=1e8;
                if(i==j)
                    arr[i][j]=0;
            }
        }
        
        //main algo of floyd warshall--
        //just a brute force algo - no intuition
        for(int k=0;k<n;k++)
        {
            for(int i=0;i<n;i++)
            {
                for(int j=0;j<n;j++)
                {
                    arr[i][j]=min(arr[i][j],arr[i][k]+arr[k][j]);
                }
            }
        }
        
        //correct the infinite values
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(arr[i][j]==1e8)
                    arr[i][j]=-1;
            }
        }
    }
};