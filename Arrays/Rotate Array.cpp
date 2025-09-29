class Solution {
  public:

    // Function to rotate an array by d elements in counter-clockwise direction.
    void reverse(vector<int>& arr, int start,int end)
    {
        while(start<end)
        {
            swap(arr[start],arr[end]);
            start++;
            end--;
        }
    }
    void rotateArr(vector<int>& arr, int d) {
        // code here
        int n=arr.size();
        d=d%n;
        reverse(arr,0,d-1);
        reverse(arr,d,n-1);
        reverse(arr,0,n-1);
        // d=d%n;
        // for(int i=0;i<d;i++)
        // {
        //     int temp=arr[0];
        //     arr.erase(arr.begin());
        //     arr.push_back(temp);
        // }
    }
};