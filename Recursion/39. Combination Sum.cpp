//OPTIMAL - using recursion with constant space
class Solution {
public:
    void isCombination(vector<int>&arr,int i,vector<int>&res,vector<vector<int>>&ans, int target)
    {
        int n=arr.size();
        //base cases
        if(i==n || target<0)
            return;
        if(target==0)
        {
            ans.push_back(res);
            return;
        }
        //3 cases:  
        //1. include arr[i] one time 2. include arr[i] multiple times 
        //3. dont include arr[i]

        res.push_back(arr[i]); //added arr[i] to the final result
        //isCombination(arr,i+1,res,ans,target-arr[i]); //added arr[i] single time to the final ans so update the index to move to next no in the arr
        isCombination(arr,i,res,ans,target-arr[i]); //arr[i] to be added multiple times to the final ans so dont update index

        //dont add arr[i] to the final ans and directly move to next index element
        res.pop_back();
        isCombination(arr,i+1,res,ans,target);
    }
    vector<vector<int>> combinationSum(vector<int>& arr, int target) {
        vector<vector<int>> ans;
        vector<int>res;
        sort(arr.begin(),arr.end());
        isCombination(arr,0,res,ans,target);
        return ans;
    }
};

//BRUTE - Using recursion and sets
class Solution {
public:
    set<vector<int>> s;
    void isCombination(vector<int>&arr,int i,vector<int>&res,vector<vector<int>>&ans, int target)
    {
        int n=arr.size();
        //base cases
        if(i==n || target<0)
            return;
        if(target==0)
        {
            if(s.find(res)==s.end()){
                ans.push_back(res);
                s.insert(res);
            }
            return;
        }
        //3 cases:  
        //1. include arr[i] one time 2. include arr[i] multiple times 
        //3. dont include arr[i]

        res.push_back(arr[i]); //added arr[i] to the final result
        isCombination(arr,i+1,res,ans,target-arr[i]); //added arr[i] single time to the final ans so update the index to move to next no in the arr
        isCombination(arr,i,res,ans,target-arr[i]); //arr[i] to be added multiple times to the final ans so dont update index

        //dont add arr[i] to the final ans and directly move to next index element
        res.pop_back();
        isCombination(arr,i+1,res,ans,target);
    }
    vector<vector<int>> combinationSum(vector<int>& arr, int target) {
        vector<vector<int>> ans;
        vector<int>res;
        
        isCombination(arr,0,res,ans,target);
        return ans;
    }
};