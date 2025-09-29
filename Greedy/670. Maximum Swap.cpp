class Solution {
public:
    int maximumSwap(int num) {
        string arr=to_string(num);
        int n=arr.size();
        vector<int> maxIndex(n);//storing indices of rightmost maximum digit
        maxIndex[n-1]=n-1;
        for(int i=n-2;i>=0;i--)
        {
            if(arr[i]>arr[maxIndex[i+1]])
                maxIndex[i]=i;
            else
                maxIndex[i]=maxIndex[i+1];
        }
        for(int i=0;i<n;i++)
        {
            if(arr[i]<arr[maxIndex[i]]){
                swap(arr[i],arr[maxIndex[i]]);
                return stoi(arr);
            }
        }
        return num;
    }
};