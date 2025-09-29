class Solution {
public:
    bool doesValidArrayExist(vector<int>& derived) {
        int n=derived.size();
        int xorr=0;
        for(int i=0;i<n;i++)
        {
            xorr=xorr ^ derived[i]; 
        }
        if(xorr==0) //all pairs cancel out [a^b,b^c,c^a] = a^b ^ b^c ^ c^a = 0
            return true;
        else
            return false;
    }
};