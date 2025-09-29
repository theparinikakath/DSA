//EASIER SOLN:
class Solution {
public:
    vector<int> applyOperations(vector<int>& arr) 
    {
        int n=arr.size();
        vector<int> ans;
        for(int i=0;i<n-1;i++)
        {
            if(arr[i]==arr[i+1]) 
            {
                arr[i]*=2;
                arr[i+1]=0;
            }
            if(arr[i]!=0) ans.push_back(arr[i]);
        }
        ans.push_back(arr.back());
        while(ans.size()!=n) ans.push_back(0);
        return ans;
    }
};

//Thoda complex
class Solution {
public:
    vector<int> applyOperations(vector<int>& arr) {
        int n=arr.size();
        int count=0;
        for(int i=0;i<n-1;i++)
        {
            if(arr[i]==arr[i+1])
            {
                arr[i]=arr[i]*2;
                arr[i+1]=0;
                i++;
            }
        }
        for(int i=0;i<n;i++)
        {
            if(arr[i]!=0){
                arr[count++]=arr[i];
            }
        }
        while(count<n)
            arr[count++]=0;
        return arr;
    }
};