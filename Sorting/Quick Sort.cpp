class Solution 
{
  public:
    void quickSort(vector<int>& arr, int low, int high) {
        if(low<high)
        {
            int part=partition(arr,low,high);
            quickSort(arr,low,part-1);
            quickSort(arr,part+1,high);
        }
        else    return;
    }
    int partition(vector<int>& arr, int low, int high) {
        int mid=low+(high-low)/2;
        int pivot=arr[high];
        int i=low-1;
        for(int j=low;j<high;j++)
        {
            if(arr[j]<pivot)
            {
                i++; //grow the region of smaller indexes by 1 each time 
                swap(arr[i],arr[j]); //and place the elem there
            }
        }
        i++;
        swap(arr[i],arr[high]);//move the pivot elem
        return i;
    }
};