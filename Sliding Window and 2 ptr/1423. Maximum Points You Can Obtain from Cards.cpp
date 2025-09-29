class Solution {
public:
    int maxScore(vector<int>& arr, int k) {
        int n=arr.size();
        int leftSum=0,rightSum=0,maxi=0;
        for(int j=0;j<k;j++)
            leftSum+=arr[j];
        maxi=leftSum;
        int right=n-1;
        for(int j=k-1;j>=0;j--)
        {
            leftSum-=arr[j];
            rightSum+=arr[right];
            maxi=max(maxi,leftSum+rightSum);
            right--;
        }
        return maxi;
    }
};