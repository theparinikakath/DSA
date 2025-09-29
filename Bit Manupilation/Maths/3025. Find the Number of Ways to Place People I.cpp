class Solution {
public:
    int numberOfPairs(vector<vector<int>>& arr) {
        int n=arr.size();
        int count=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                //i is to the upper left of j
                if(i!=j && arr[i][0]<=arr[j][0] && arr[i][1]>=arr[j][1])
                {
                    int x1=arr[i][0];
                    int y1=arr[i][1];
                    int x2=arr[j][0];
                    int y2=arr[j][1];
                    bool valid=true;
                    for(int k=0;k<n;k++)
                    {
                        if(k==i || k==j) continue;
                        int x=arr[k][0];
                        int y=arr[k][1];
                        if(x1<=x && x2>=x && y1>=y && y2<=y)
                        {
                            valid=false;
                            break;
                        }
                    }
                    if(valid)
                        count++;
                }
            }
        }
        return count;
    }
};