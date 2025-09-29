//OPTIMAL:
class Solution {
public:
    int maximumLength(vector<int>& arr) {
        int n=arr.size();
        vector<int> odd,even;
        for(int i=0;i<n;i++)
        {
            if(arr[i]%2==0)     even.push_back(arr[i]);
            else                odd.push_back(arr[i]);
        }
        int e=even.size();
        int o=odd.size();
        int maxi=max(o,e);

        vector<vector<int>>dp(n+1,vector<int>(3,0)); //0 for odd 1 for even 2 for notTaken
        int alternating = 0;

        for(int i=n-1;i>=0;i--) //go reverse
        {
            for(int last=2;last>=0;last--)
            {
                int notTake=dp[i+1][last];
                int take=0;
                if(last==2 || last!=arr[i]%2)
                    take+=1+dp[i+1][arr[i]%2]; //pass last as parity (0 or 1) only
                
                dp[i][last]=max(take,notTake);
            }
        }
        alternating=dp[0][2];//reverse filling so ans will be in 0th block where no ele was taken
        maxi=max(maxi,alternating);

        return maxi;
    }
};

/*
3 cases:
odd + odd = even
even + even = even
odd + even = odd
*/

//BETTER:
class Solution {
public:
    int solve(vector<int>& arr, int i, int last,vector<vector<int>>& dp)
    {
        int n=arr.size();

        if(i>=n)    return 0;
        if(dp[i][last]!=-1) return dp[i][last];

        int notTake=solve(arr,i+1,last,dp);
        int take=0;
        if(last==2 || last!=arr[i]%2)
            take+=1+solve(arr,i+1,arr[i]%2,dp); //pass last as parity (0 or 1) only
        
        return dp[i][last]=max(take,notTake);
    }
    int maximumLength(vector<int>& arr) {
        int n=arr.size();
        vector<int> odd,even;
        for(int i=0;i<n;i++)
        {
            if(arr[i]%2==0)     even.push_back(arr[i]);
            else                odd.push_back(arr[i]);
        }
        int e=even.size();
        int o=odd.size();
        int maxi=max(o,e);

        vector<vector<int>>dp(n,vector<int>(3,-1)); //0 for odd 1 for even 2 for notTaken
        int alternating = solve(arr,0,2,dp);
        
        maxi=max(maxi,alternating);

        return maxi;
    }
};

/*
3 cases:
odd + odd = even
even + even = even
odd + even = odd
*/

//BRUTE: TLE
class Solution {
public:
    int solve(vector<int>& arr, int i, int last)
    {
        int n=arr.size();

        if(i>=n)    return 0;

        int notTake=solve(arr,i+1,last);
        int take=0;
        if(last==-1 || last%2!=arr[i]%2)
            take+=1+solve(arr,i+1,arr[i]);
        
        return max(take,notTake);
    }
    int maximumLength(vector<int>& arr) {
        int n=arr.size();
        vector<int> odd,even;
        for(int i=0;i<n;i++)
        {
            if(arr[i]%2==0)     even.push_back(arr[i]);
            else                odd.push_back(arr[i]);
        }
        int e=even.size();
        int o=odd.size();
        int maxi=max(o,e);

        int alternating = solve(arr,0,-1);
        maxi=max(maxi,alternating);

        return maxi;
    }
};

/*
3 cases:
odd + odd = even
even + even = even
odd + even = odd
*/