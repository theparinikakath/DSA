//OPTIMAL: SORTING
class Solution {
public:
    bool divideArray(vector<int>& arr) {
        int n=arr.size();
        sort(arr.begin(),arr.end());
        for(int i=0;i<n;i+=2)
        {
            if(arr[i]!=arr[i+1])
                return false;
        }
        return true;
    }
};

//BRUTE: Taking extra space
class Solution {
public:
    bool divideArray(vector<int>& arr) {
        int n=arr.size();
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++)
        {
            mp[arr[i]]++;
        }
        for(const auto& pair:mp)
        {
            if(pair.second%2!=0)
                return false;
        }
        return true;
    }
};