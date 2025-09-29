//OPTIMAL:
class Solution {
public:
    int maxEvents(vector<vector<int>>& arr) 
    {
        int n=arr.size();
        //n log n for sorting
        sort(arr.begin(),arr.end());//sort acc to start day
        
        priority_queue<int,vector<int>,greater<int>>pq; //store only end day
        int count=0,curr=arr[0][0];
        int i=0;

        //n log n -- visiting every ele 2 times
        while(!pq.empty() || i<n)
        {
            if(pq.empty())
                curr=arr[i][0];

            while(i<n && arr[i][0]==curr)
            {
                pq.push(arr[i][1]);
                i++;
            }
            if(!pq.empty())
            {
                pq.pop();
                count++;
            }
            curr++;

            while(!pq.empty() && pq.top()<curr)
            {
                pq.pop();
            }
        }
        return count;
    }
};

//BETTER:
class Solution {
public:
    int maxEvents(vector<vector<int>>& arr) 
    {
        int n=arr.size();
        sort(arr.begin(),arr.end());//sort acc to start day
        
        priority_queue<int,vector<int>,greater<int>>pq; //store only end day
        int count=0,curr=arr[0][0];
        int i=0;

        while(!pq.empty() || i<n)
        {
            while(i<n && arr[i][0]==curr)
            {
                pq.push(arr[i][1]);
                i++;
            }
            if(!pq.empty())
            {
                pq.pop();
                count++;
            }
            curr++;

            while(!pq.empty() && pq.top()<curr)
            {
                pq.pop();
            }
        }
        return count;
    }
};

//BRUTE: TLE
class Solution {
public:
    static bool comparator(vector<int>& a,vector<int>& b)
    {
        return a[1]<b[1];
    }
    int maxEvents(vector<vector<int>>& arr) 
    {
        int n=arr.size();
        sort(arr.begin(),arr.end(),comparator);//sort acc to end day
        
        int maxi=0;
        for(auto ch: arr)
        {
            maxi=max(maxi,ch[1]);
        }
        vector<int> visited(maxi+1,0); //to keep a tack of which day has a event already
        int count=0;

        for(auto ch:arr)
        {
            int start=ch[0];
            int end=ch[1];
            for(int i=start;i<=end;i++)
            {
                if(!visited[i]){
                    visited[i]=1;
                    count++;
                    break;
                }
            }
        }
        return count;
    }
};