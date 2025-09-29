class Solution {
public:
    void sortColors(vector<int>& arr) {
        //Dutch Flag National algo
        //0 to low-1=0s
        //low to mid-1=1s
        //mid to high----unsorted part
        //high+1 to n=2s
        int n=arr.size();
        int low=0,mid=0,high=n-1;
        while(mid<=high)
        {
            if(arr[mid]==0)
            {
                swap(arr[low],arr[mid]);
                mid++;
                low++;
            }
            else if(arr[mid]==1)
            {
                mid++;
            }
            else //arr[mid]==2
            {
                swap(arr[mid],arr[high]);
                high--;
            }
        }

        //better- overwriting the array
        // int n=arr.size();
        // int zero=0,one=0,two=0;
        // for(int i=0;i<n;i++)
        // {
        //     if(arr[i]==0)
        //         zero++;
        //     else if(arr[i]==1)
        //         one++;
        //     else
        //         two++;
        // }
        // for(int i=0;i<zero;i++)
        // {
        //     arr[i]=0;
        // }
        // for(int i=zero;i<zero+one;i++)
        // {
        //     arr[i]=1;
        // }
        // for(int i=one+zero;i<one+two+zero;i++)
        // {
        //     arr[i]=2;
        // }
        //bubble sort
        // int n=arr.size();
        // for (int j = 0; j < n - 1; j++) 
        // { 
        //     for (int i = 1; i < n - j; i++) 
        //     { 
        //         if (arr[i - 1] > arr[i]) {
        //             int temp = arr[i - 1];
        //             arr[i - 1] = arr[i];
        //             arr[i] = temp;
        //         }
        //     }
        // }
        
    }
};