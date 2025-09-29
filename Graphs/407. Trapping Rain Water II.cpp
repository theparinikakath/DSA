//using BFS and min heap
class Solution {
    #define pip pair<int,pair<int,int>> 
    //matrix element,pair of(x coordinate,y coordinate)
    bool isValid(int &x,int& y,int& m,int& n)
    {
        return (x>=0 && y>=0 && x<m && y<n); //check for out of bounds in matrix
    }
public:
    int trapRainWater(vector<vector<int>>& heightMap) {
        int n=heightMap.size();
        int m=heightMap[0].size();
        if(m<3 || n<3)
            return 0; 
        
        priority_queue<pip,vector<pip>,greater<pip>>minheap;
        vector<vector<bool>>visited (n,vector<bool>(m)); 
        //mark all boundary elements as true cos water will touch them first (Lvl 1)
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(i==0 || i==n-1 || j==0 || j==m-1)
                {
                    minheap.push(make_pair(heightMap[i][j],make_pair(i,j)));
                    visited[i][j]=true;
                }
            }
        }

        int level=0;
        int trapped_water=0;
        vector<int>dir={-1,0,1,0,-1}; //URDL directions
        while(!minheap.empty())
        {
            pip curr=minheap.top();
            minheap.pop();
            int height=curr.first;
            int x=curr.second.first;
            int y=curr.second.second;
            level=max(level,height);
            for(int i=0;i<4;i++)
            {
                int newX= x+ dir[i]; //0 to n-2 index -- for x
                int newY= y+ dir[i+1];// 1 to n-1 index -- for y
                if(isValid(newX,newY,n,m) && visited[newX][newY]==false)
                {
                    visited[newX][newY]=true;
                    minheap.push(make_pair(heightMap[newX][newY],make_pair(newX,newY))); //
                    if(heightMap[newX][newY]<level)
                        trapped_water+=level - heightMap[newX][newY];
                }
            }
        }
        return trapped_water;
    }
};