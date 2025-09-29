class Solution {
public:
    bool isTrionic(vector<int>& arr) {
        int n=arr.size();
        int i=0;
        while(i+1<n && arr[i]<arr[i+1])
            i++;
        if(i==0)    return false;
        int initial=i;
        while(i+1<n && arr[i]>arr[i+1])
            i++;
        if(i==initial)  return false;
        initial=i;
        while(i+1<n && arr[i]<arr[i+1])
            i++;
        if(i==n-1 && i!=initial) return true;
        return false;
    }
};