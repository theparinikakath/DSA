//OPTIMAL:
class Solution {
public:
    int count;
    void conquer(vector<int>& arr,int low,int mid,int high)
    {
        vector<int> merged(high - low + 1);
        int i=low,j=mid+1;
        int x=0;
        while(i<=mid && j<=high)
        {
            if(arr[i]<=arr[j]){
                merged[x]=arr[i];
                x++;
                i++;
            }
            else{
                merged[x]=arr[j];
                x++;
                j++;
            }
        }
        while(i<=mid)
        {
            merged[x]=arr[i];
            x++;
            i++;
        }
        while(j<=high)
        {
            merged[x]=arr[j];
            x++;
            j++;
        }
        for(int i=0,j=low;i<merged.size();i++,j++)
        {
            arr[j]=merged[i];
        }
    }
    void countPairs(vector<int>& arr, int low, int mid, int high)
    {
        int right=mid+1;
        for(int i=low;i<=mid;i++)
        {
            while(right<=high && arr[i]>2LL*arr[right])
                right++;
            count+=(right-(mid+1));
        }
    }
    void mergeSort(vector<int>& arr, int low, int high) 
    {
        // code here
        if(low>=high)//out of bounds case
        {
            return;
        }
        int mid=low+(high-low)/2; //(low+high)/2 for bigger arrays might have space complexity issues
        mergeSort(arr,low,mid);
        mergeSort(arr,mid+1,high);
        countPairs(arr,low,mid,high);
        conquer(arr,low,mid,high);
    }
    int reversePairs(vector<int>& arr) {
        int n=arr.size();
        count=0;
        mergeSort(arr,0,n-1);
        return count;
    }
};

//BRUTE:
using ll=long long;
class Solution {
public:
    int reversePairs(vector<int>& arr) 
    {
        int n=arr.size();
        int count=0;

        for(int i=0;i<n;i++)
        {
            for(int j=i+1;j<n;j++)
            {
                ll pro=arr[j]*2LL;
                if(pro<arr[i])
                    count++;
            }
        }
        return count;
    }
};