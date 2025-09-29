class Solution {
public:
    int tupleSameProduct(vector<int>& arr) {
        int n=arr.size();
        int count=0;
        unordered_map<int,int>mp; //count the freq of each product
        for(int i=0;i<n;i++)
        {
            for(int j=i+1;j<n;j++)
            {
                int a=arr[i]*arr[j];
                mp[a]++;
            }
        }
        for(auto it:mp)
        {
            int n=it.second;
            count+=(n*(n-1)/2); //nC2 permutations
        }
        return count*8;
    }
};
/* If a product appears once (n = 1), then we cannot form a tuple (1C2 = 0).
If a product appears twice (n = 2), then we can form one tuple (2C2 = 1).
If a product appears three times (n = 3), then we can form three tuples (3C2 = 3).
*/