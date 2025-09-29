class FindSumPairs {
public:
    vector<int> arr;
    vector<int> brr;
    unordered_map<int,int>mp;//freq
    unordered_map<int,int>mpB;//freq
    FindSumPairs(vector<int>& arr, vector<int>& brr) 
    {
        this->arr=arr;
        this->brr=brr;

        int n=arr.size();
        for(int i=0;i<n;i++)
            mp[arr[i]]++;

        int m=brr.size();
        for(int i=0;i<m;i++)
            mpB[brr[i]]++;
    }
    
    void add(int i, int val) {
        int old=brr[i];
        
        mpB[old]--;//remove the og value from map
        if(mpB[old]==0)  mpB.erase(old);
        
        brr[i]=old+val;
        mpB[brr[i]]++;
    }
    
    int count(int x) {
        int count=0;
        int n =arr.size();
        int m=brr.size();
        for(int i=0;i<n;i++)
        {
            int diff=x-arr[i];
            if(mpB.find(diff)!=mpB.end())
                count+=mpB[diff];
        }
        return count;
    }
};