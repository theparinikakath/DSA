class Solution {
public:
    int findContentChildren(vector<int>& greed, vector<int>& cookies) {
        int n=greed.size(),m=cookies.size();
        sort(greed.begin(),greed.end());
        sort(cookies.begin(),cookies.end());
        int g=0,c=0,count=0;
        while(g<n && c<m)
        {
            if(greed[g]<=cookies[c]){
                count++;
                g++; //if cookie satisfies the child move to the next child
            }
            c++; //in every case move on to next cookie to satify the next child
        }
        return count;
    }   
};