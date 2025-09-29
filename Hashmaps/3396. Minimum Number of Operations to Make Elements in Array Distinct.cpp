class Solution {
public:
    int minimumOperations(vector<int>& arr) {
        int n=arr.size();
        unordered_map<int,int>mp;
        int count=0;
        for(int i=0;i<n;i+=3)
        {
            for(int j=i;j<n;j++)
            {
                mp[arr[j]]++;
                if(mp[arr[j]]>1){
                    count++;
                    break;
                }
            }
            mp.clear();
        }
        return count;
    }
};