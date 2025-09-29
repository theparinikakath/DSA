//OPTIMAL - Same time almost but constant space
class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        int count = 0;
        int n = nums.size();
        long long leftSum=0,rightSum=0;
        for(int i=0;i<n;i++)
        {
            rightSum+=nums[i];
        }
        for(int i=0;i<n-1;i++)
        {
            leftSum=leftSum+nums[i];
            rightSum=rightSum-nums[i];
            if(leftSum>=rightSum)
                count++;
        }
        return count;
    }
};


//BRUTE
class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        int count = 0;
        int n = nums.size();
        vector<long long> prefix(n + 1, 0);
        for (int i = 1; i < n + 1; i++) 
        {
            prefix[i] = prefix[i - 1] + nums[i - 1];
            //cout << i << ":" << prefix[i] << endl;
        }
        long long totalSum=prefix[n];
        for (int i = 1; i < n; i++) 
        {
            long long leftSum = prefix[i];
            long long rightSum = totalSum - leftSum;
            if (leftSum >= rightSum)
                count++;
        }

        return count;
    }
};