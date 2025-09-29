//OPTIMAL - 2 PASSES - constant space
class Solution {
public:
    vector<int> pivotArray(vector<int>& arr, int k) {
        int n=arr.size();
        vector<int> ans(n);
        int left=0,right=n-1,left_ans=0,right_ans=n-1;
        while(left<n && right>=0)
        {
            if(arr[left]<k)
                ans[left_ans++]=arr[left];
            if(arr[right]>k)
                ans[right_ans--]=arr[right];
            left++;//to be done in every case so dont include in if else
            right--;
        }
        while(left_ans<=right_ans)
            ans[left_ans++]=k;
        return ans;
    }
};

//BRUTE:
class Solution {
public:
    vector<int> pivotArray(vector<int>& arr, int k) {
        vector<int> ans;
        int n=arr.size();
        vector<int>small,great,equal;
        for(int i=0;i<n;i++)
        {
            if(arr[i]<k)
                small.push_back(arr[i]);
            else if(arr[i]==k)
                equal.push_back(arr[i]);
            else
                great.push_back(arr[i]);
        }
        for(int i=0;i<small.size();i++)
            ans.push_back(small[i]);
        for(int i=0;i<equal.size();i++)
            ans.push_back(equal[i]);
        for(int i=0;i<great.size();i++)
            ans.push_back(great[i]);
        return ans;
    }
};