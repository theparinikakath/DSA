class Solution {
public:
    long long countFairPairs(vector<int>& arr, int lower, int upper) {
        int n=arr.size();
        long long c=0;
        sort(arr.begin(),arr.end());
        for(int i=0;i<n;i++)
        {
            auto it=lower_bound(arr.begin()+i+1,arr.end(),lower-arr[i]);
            //find the first ele thats lower or equal to arr[i]
            //coverting above it to index val & no of pairs less than lower are:
            int x=it-arr.begin()-1;
	    //similarly for upper bound:
            auto it2=upper_bound(arr.begin()+i+1,arr.end(),upper-arr[i]);
            int y=it2-arr.begin()-1;
            c+=y-x;
        }
        return c;
    }
};