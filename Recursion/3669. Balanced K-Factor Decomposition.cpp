using ll=long long;
class Solution {
    vector<int> ans;
public:
    void solve(int n, int remain, int k, vector<int>& curr)
    {
        if(k==0 && !curr.empty())
        {
            ll pro=1;
            for(int i=0;i<curr.size();i++)
                pro=pro*curr[i];
            
            if(ans.empty() && !(pro==n)) return;

            if(pro==n && ans.empty())
            {
                ans=curr;
                return;
            }
            int maxi=*max_element(curr.begin(),curr.end());
            int mini=*min_element(curr.begin(),curr.end());

            int maxi_ans=*max_element(ans.begin(),ans.end());
            int mini_ans=*min_element(ans.begin(),ans.end());

            if(pro==n && (maxi-mini)<(maxi_ans-mini_ans))
                ans=curr;
            
            return;
        } //base case ends

        for(int i=1;i<=remain;i++)
        {
            if(remain%i==0)
            {
                curr.push_back(i);
                solve(n,remain/i,k-1,curr);
                curr.pop_back();
            }
        }
    }
    vector<int> minDifference(int n, int k) {
        int num=n; 
        vector<int> curr; //curr factors taken
        solve(n,n,k,curr);
        return ans;
    }
};