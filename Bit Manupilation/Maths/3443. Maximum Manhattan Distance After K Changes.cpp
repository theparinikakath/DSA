class Solution {
public:
    int maxDistance(string s, int k) {
        int n=s.size();
        int x=0,y=0;
        int ans=0;
        for(int i=0;i<n;i++)
        {
            char ch=s[i];
            if(ch=='N')         y++;
            else if(ch=='S')    y--;
            else if(ch=='W')    x--;
            else                x++;

            int orig_dist=abs(x)+abs(y);
            int rev_dist=min(i+1,orig_dist+2*k);
            ans=max(ans,rev_dist);
        }
        return ans;
    }
};
/*
|xi - xj| + |yi - yj| = xj+yj
as xi and yi are 0 for every position (origin)
also - i+1 here is the max no of steps that can be taken at that time
*/