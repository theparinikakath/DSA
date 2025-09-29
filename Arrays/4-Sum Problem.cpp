//OPTIMAL
class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& arr, int target) {
        int n=arr.size();
        sort(arr.begin(),arr.end());
        vector<vector<int>>ans;
        for (int i = 0; i < n; i++) 
        {
            if(i>0 && arr[i]==arr[i-1])
                continue;
            for(int j=i+1;j<n;j++)
            {
                if(j>i+1 && arr[j]==arr[j-1])
                    continue;
                int m=j+1,z=n-1;
                while(m<z)
                {
                    long long sum=(long long)arr[i]+arr[j]+arr[m]+arr[z];
                    if(sum>target)
                    {
                        z--;
                    }
                    else if(sum<target)
                    {
                        m++;
                    }
                    else //sum==target
                    {
                        vector<int>temp={arr[i],arr[j],arr[m],arr[z]};
                        ans.push_back(temp);
                        m++; z--;
                        while(m<z && arr[m]==arr[m-1])
                            m++;
                        while(m<z && arr[z]==arr[z+1])
                            z--;
                    }
                }
            }
        }

    return ans;
    }
};

//BRUTE -- runtime error because of long long sum
class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& arr, int target) {
        int n=arr.size();
        set<vector<int>> st;
        for(int i=0;i<n;i++)
        {
            for(int j=i+1;j<n;j++)
            {
                for(int k=j+1;k<n;k++)
                {
                    for(int p=k+1;p<n;p++)
                    {
                        if(arr[i]+arr[j]+arr[k]+arr[p]==target)
                        {
                            vector<int>temp={arr[i],arr[j],arr[k],arr[p]};
                            sort(temp.begin(),temp.end());
                            st.insert(temp);
                        } 
                    }
                }
            }
        }
        vector<vector<int>> ans(st.begin(),st.end());
        return ans;
    }
};