//OPTIMAL 
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;
        for(int i=0;i<n;i++)
        {
            if(i>0 && nums[i]==nums[i-1])
                continue;//go back to the for loop do ntg here
            int j=i+1,k=n-1;
            while(j<k)
            {
                if(nums[i]+nums[j]+nums[k]==0)
                {
                    vector<int>temp={nums[i],nums[j],nums[k]};
                    ans.push_back(temp);
                    j++; k--;
                    while(j<k && nums[j]==nums[j-1])
                        j++;
                    while(j<k && nums[k]==nums[k+1])
                        k--;
                }
                else if(nums[i]+nums[j]+nums[k]<0)
                {
                    j++;
                }
                else
                    k--;
            }
        }
        return ans;
    }
};

//BETTER
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        set<vector<int>>st;
        for(int i=0;i<n;i++)
        {
            set<int> hashset; //to be empty after every j loop is done
            for(int j=i+1;j<n;j++)
            {
                int temp=-(nums[i]+nums[j]);
                if(hashset.find(temp) != hashset.end()) //found in set
                {
                    vector<int>res={nums[i],nums[j],temp};
                    sort(res.begin(),res.end());
                    st.insert(res);
                }
                else //element not found
                {
                    hashset.insert(nums[j]);
                }
            }
        }
        vector<vector<int>> ans(st.begin(),st.end());
        return ans;
    }
};

//BRUTE FORCE
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        set<vector<int>> set;
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                for (int k = j + 1; k < n; k++) {
                    if (nums[i] + nums[j] + nums[k] == 0) {
                        vector<int> temp = {nums[i], nums[j], nums[k]};
                        sort(temp.begin(), temp.end());
                        set.insert(temp); // set always stores unique lists/elements
                    }
                }
            }
        }
        vector<vector<int>> ans(set.begin(), set.end());
        return ans;
    }
};