class Solution {
  public:
    int kthElement(vector<int>& a, vector<int>& b, int k) {
        // code here
        int n = a.size();
        int m = b.size();
        int i = 0, j = 0, count = 0;
    
        // Using two pointers to find the k-th element directly
        while (i < n && j < m) {
            if (a[i] < b[j]) {
                count++;
                if (count == k) {
                    return a[i];
                }
                i++;
            } else {
                count++;
                if (count == k) {
                    return b[j];
                }
                j++;
            }
        }
    
        // If one array is exhausted
        while (i < n) {
            count++;
            if (count == k) {
                return a[i];
            }
            i++;
        }
        while (j < m) {
            count++;
            if (count == k) {
                return b[j];
            }
            j++;
        }

    // If k is out of bounds
    return -1; // or throw an exception if needed

        // vector<int>result;
        // int n=a.size();
        // int m=b.size();
        // for(int i=0;i<n;i++)
        // {
        //     result.push_back(a[i]);
        // }
        // for(int i=0;i<m;i++)
        // {
        //     if(b[i])
        //     result.push_back(b[i]);
        // }
        // sort(result.begin(),result.end());
        // auto last=unique(result.begin(),result.end());
        // result.erase(last,result.end());
        // int s=result.size();
        // if(k<=s){
        //     return result[k-1];
        // }
        // else{
        //     return 0;
        // }
    }
};