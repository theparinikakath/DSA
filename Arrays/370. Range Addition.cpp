You are given an integer length and an array updates where updates[i]= [startIdx. endidx, increment]
You have an array arr of length length with all zeros, and you have some operation to apply on arr 
in the ith operation, you should increment all the elements arr[startidx. arr[start]dx11,..., arrlendide, by inc
Return arr after applying all the updates.

class Solution {
public:
    vector<int>getModifiedArray(int length,vector<vector<int,int>>&updates) {
        vector<int>arr(length+1);//modification is done in this array
        for(auto v:updates) //gradient array
        {
            int start=v[0];
            int end=v[1];
            int increment=v[2];
            arr[start]+=increment;
            arr[end+1]-=increment;
        }
        for(int i=1;i<length;++i)
        {
            arr[i]+=arr[i-1];
        }
        arr.pop_back();
        return arr;
    }
};


