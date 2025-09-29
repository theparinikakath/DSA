//OPTIMAL: -- time = O(N log N) & space=O(N) 
class Solution {
  public:
    int findPlatform(vector<int>& arr, vector<int>& dep) {
        int n=arr.size();
        sort(arr.begin(),arr.end());
        sort(dep.begin(),dep.end());
        int i=0,j=0, count=0,maxCount=0;
        while(i<n && j<n)
        {
            if(arr[i]<=dep[j]){
                count++;
                i++;
            }
            else
            {
                count--;
                j++;
            }
            maxCount=max(maxCount,count);
        }
        return maxCount;
    }
};

//BRUTE:
Taking 2 for loops one from 0 to n-1 and 2nd from i+1 to n-1 
and finding count and regularly updating maxcount 
and return maxcount -- O(N^2)