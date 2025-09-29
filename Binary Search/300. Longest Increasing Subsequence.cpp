//OPTIMAL
class Solution {
public:
    int lengthOfLIS(vector<int>& arr) {
        int n=arr.size();
        vector<int>temp;//for storing the elements from  binary search
        for(int i=0;i<n;i++)
        {
            if(temp.empty()||temp.back()<arr[i])
            {
                temp.push_back(arr[i]);
            }
            else//perform binary search- replace tht index ele with curr smallest ele in its place
            {
                auto index=lower_bound(temp.begin(),temp.end(),arr[i]);
                *index=arr[i];
            }
        }
        return temp.size();
    }
};