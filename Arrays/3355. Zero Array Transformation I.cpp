//OPTIMAL: LINE SWEEP OR DIFFERENCE ARRAY
class Solution {
public:
    bool isZeroArray(vector<int>& arr, vector<vector<int>>& queries) {
        int n=arr.size();
        int m=queries.size();
        vector<int>diff(n+1,0);
        //1. go through the difference array and change index values
        for(int i=0;i<m;i++)
        {
            int one=queries[i][0];
            int two=queries[i][1];
            diff[one]++;
            diff[two+1]--;
        }
        //2. do prefix sum calcs
        for(int i=1;i<n;i++)
        {
            diff[i]=diff[i-1]+diff[i];
        }
        //3. chk if prefix sum is equal to arr so that on subtracting it results in 0 or not?
        for(int i=0;i<n;i++)
        {
            if(arr[i]>diff[i])
                return false;
        }
        return true;
    }
};

//BRUTE: TLE
class Solution {
public:
    bool isZeroArray(vector<int>& arr, vector<vector<int>>& queries) {
        int n=arr.size();
        int m=queries.size();
        for(int j=0;j<m;j++)
        {
            int one=queries[j][0];
            int two=queries[j][1];
            for (int i = one; i <= two; i++) 
            {
                if (arr[i]!=0)
                    arr[i]-=1;
                else    continue;
            }
        }
        for(int i=0;i<n;i++)
        {
            if(arr[i]!=0)   return false;
        }
        return true;
    }
};