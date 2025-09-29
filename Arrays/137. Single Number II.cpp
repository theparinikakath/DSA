//MOST OPTIMAL -- O(n) time and O(1) space
class Solution {
public:
    int singleNumber(vector<int>& arr) {
        int n=arr.size();
        int ones=0,twos=0;
        for(int i=0;i<n;i++)
        {
            ones=ones^arr[i] & ~twos;
            twos=twos^arr[i] & ~ones;           
        }
        return ones;
    }
};
    

//OPTIMAL --simple sorting
class Solution {
public:
    int singleNumber(vector<int>& arr) {
        int n=arr.size();
        sort(arr.begin(),arr.end());
        for(int i=1;i<n;i=i+3)
        {
            if(arr[i]!=arr[i-1])
                return arr[i-1];
        }
        return arr[n-1];
    }
};

//BETTER -- USING BITS (Removed space)
class Solution {
public:
    int singleNumber(vector<int>& arr) {
        int n=arr.size();
        int ans=0;
        for(int bitIndex=0;bitIndex<32;bitIndex++)
        {
            int count=0;
            for(int i=0;i<n;i++)
            {
                if(arr[i]&(1<<bitIndex))
                    count+=1;
            }
            if(count%3==1)
                ans=ans|(1<<bitIndex);
        }
        return ans;
    }
};
    

//BRUTE -- USING HASHMAP
class Solution {
public:
    int singleNumber(vector<int>& arr) {
        int n=arr.size();
        map<int,int>mp;
        for(int i=0;i<n;i++)
        {
            int c=arr[i];
            mp[c]++;
        }
        for(auto it:mp)
        {
            if(it.second==1)
                return it.first;
        }
        return -1;
    }
};