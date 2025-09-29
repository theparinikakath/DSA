class Solution {
    public:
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
  public:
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
        conquer(arr,low,mid,high);
    }
};