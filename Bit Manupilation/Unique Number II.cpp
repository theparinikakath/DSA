class Solution {
  public:
    vector<int> singleNum(vector<int>& arr) {
        int n=arr.size();
        //total nos are 2*n+2 out of which 2 are unique
        //so 2*n are same 
        int xorr=0;
        vector<int>ans;
        for(int i=0;i<n;i++)
            xorr=xorr xor arr[i];
        int num= xorr & (-xorr);//chking rightmost bit is set or not
        vector<int>r1,r2;
        for(int i=0;i<n;i++)
        {
            if((arr[i] & num)==0)
                r1.push_back(arr[i]);
            else
                r2.push_back(arr[i]);
        }
        int x=0,y=0;
        for(int i=0;i<r1.size();i++)
            x=x xor r1[i];
        for(int i=0;i<r2.size();i++)
            y=y xor r2[i];
        if(x<y)
        {
            ans.push_back(x);
            ans.push_back(y);
        }
        else{
            ans.push_back(y);
            ans.push_back(x);
        }
        return ans;
    }
};