//OPTIMAL - using constant space
class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
        int n = A.size();
        vector<int> C;
        int count = 0;
        vector<int> mp(n+1,0);
        for (int i = 0; i < n; i++) 
        {
            mp[A[i]]++;
            if(mp[A[i]]>=2)
                count++;
            mp[B[i]]++;
            if(mp[B[i]]>=2)
                count++;
            C.push_back(count);
        }
        return C;
    }
};


//BETTER - USING EXTRA O(N) SPACE
class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
        int n = A.size();
        vector<int> C;
        int count = 0;
        unordered_map<int, int> mp;
        for (int i = 0; i < n; i++) 
        {
            mp[A[i]]++;
            mp[B[i]]++;
            if(mp[A[i]]>=2)
                count++;
            if(mp[B[i]]>=2 && B[i]!=A[i])
                count++;
            C.push_back(count);
        }
        return C;
    }
};