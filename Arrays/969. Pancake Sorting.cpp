class Solution {
public:
    void flip(vector<int>& arr, int index)
    {
        int i=0; //always fixed
        while(i<index)
        {
            int temp=arr[index];
            arr[index]=arr[i];
            arr[i]=temp;
            i++;
            index--;
        }
    }
    int largest(vector<int>& arr, int m)
    {
        int index=0;
        for(int i=1;i<=m;i++)
        {
            if(arr[i]>arr[index])
                index=i;
        }
        return index;
    }
    vector<int> pancakeSort(vector<int>& arr) {
        int n=arr.size();
        vector<int> ans;
        for(int i=n;i>=1;i--)
        {
            int maxi=largest(arr,i-1);
            if(maxi!=i-1) //if not already sorted then
            {
                if(maxi!=0) //if the largest ele is already on the 0th index skip the 1st flip
                {
                    flip(arr,maxi);
                    ans.push_back(maxi+1); //1 based indexing
                }
                flip(arr,i-1);
                ans.push_back(i);
            }
        }
        return ans;
    }
};