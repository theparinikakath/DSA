class Solution {
public:
    int numOfUnplacedFruits(vector<int>& arr, vector<int>& brr) 
    {
        int n=arr.size();
        vector<int> vis(n,false);
        int c=0;
        for(int i=0;i<n;i++)
        {
            bool placed=false;
            for(int j=0;j<n;j++)
            {
                if(vis[j]==false && arr[i]<=brr[j])
                {
                    placed=true;
                    vis[j]=true;
                    break;
                }
            }
            if(placed==false)
                c++;
        }
        return c;
    }
};