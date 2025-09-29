class Solution {
  public:
    int findUnique(vector<int> &arr) {
        int n=arr.size();
        int num=0;
        for(int i=0;i<n;i++)
        {
            num=num xor arr[i];
        }
        return num;
    }
};