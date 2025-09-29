class Solution {
public:
    bool isArraySpecial(vector<int>& arr) {
        int n=arr.size();
        for(int i=0;i<n-1;i++)
        {
            if(arr[i]%2==0 && arr[i+1]%2==0)
                return false;
            else if(arr[i]%2==1 && arr[i+1]%2==1)
                return false;
        }
        return true;
    }
};