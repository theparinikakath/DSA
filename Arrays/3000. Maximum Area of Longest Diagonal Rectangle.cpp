class Solution {
public:
    int areaOfMaxDiagonal(vector<vector<int>>& arr) {
        int n=arr.size();
        int maxi=0;
        int area=-1;
        for(auto ch: arr)
        {
            int l=ch[0];
            int b=ch[1];
            int diag=l*l+b*b;
            if(diag>maxi)
            {
                area=l*b;
                maxi=diag;
            }
            else if(diag==maxi)
                area=max(area,l*b);
        }
        return area;
    }
};