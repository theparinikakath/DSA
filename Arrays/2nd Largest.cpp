class Solution {
  public:
    // Function returns the second
    // largest elements
    int getSecondLargest(vector<int> &arr) {
        // Code Here
        int largest=arr[0],seclargest=-1;
        int n=arr.size();
        for(int i=0;i<n;i++)
        {
            if(largest<arr[i])
            {
                seclargest=largest;
                largest=arr[i];
            }
            else if (arr[i]<largest && arr[i]>seclargest )
                seclargest=arr[i];
           
        }
        return seclargest;
    }
};