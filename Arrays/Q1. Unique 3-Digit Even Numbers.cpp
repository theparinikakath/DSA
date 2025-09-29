class Solution {
public:
    int totalNumbers(vector<int>& arr) {
        int count = 0;
        int n = arr.size();
        unordered_set<int> mp;
        for (int i = 0; i < n; i++) {
            if (arr[i] == 0)
                continue;
            for (int j = 0; j < n; j++) {
                if (i == j)
                    continue;
                for (int k = 0; k < n; k++) {
                    if(i==k || j==k) continue;
                    if(arr[k]%2==0)//chking for only last dig to be even
                    {
                        int num=arr[i]*100+arr[j]*10+arr[k];
                        mp.insert(num);
                    }
                }
            }
        }
        return mp.size();
    }
};