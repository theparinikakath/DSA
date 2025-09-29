class Solution {
public:
    bool areAlmostEqual(string s1, string s2) {
        int n=s1.size();
        int count=0;
        vector<int> diff;
        for(int i=0;i<n;i++)
        {
            if(s1[i]!=s2[i]){
                count++;
                diff.push_back(i);//will contain exactly 2 indices that r diff incase of count==2
            }
        }
        if(count==0)
            return true;
        if(count==2)
        {
            int i=diff[0],j=diff[1];
            if(s1[i]==s2[j] && s1[j]==s2[i])
                return true;
        }
        return false;
    }
};