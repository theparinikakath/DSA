class Solution {
public:
    bool isPossibleDivide(vector<int>& arr, int k) {
        int n=arr.size();
        if(n%k!=0)  return false;

        sort(arr.begin(),arr.end());
        map<int,int>mp;
        for(int i=0;i<n;i++)
            mp[arr[i]]++;
    
        while(!mp.empty())
        {
            int num=mp.begin()->first;
            int freq=mp[num];
            for(int i=0;i<k;i++) //start frm i=0 cos 1st num is itself+0
            {
                int next=num+i;
                if(mp[next]<freq)   return false; //VIMP
                mp[next]=mp[next]-freq;
                if(mp[next]==0)
                    mp.erase(next);
            }
        }
        return true;
    }
};