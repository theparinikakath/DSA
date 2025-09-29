//OPTIMAL - USING DEQUE
class Solution {
public:
    int longestSubarray(vector<int>& arr, int k) {
       int ansStart=0,ansEnd=0;
       int n=arr.size();
       deque<int>maxi;
       deque<int>mini;//if q>curr pop
       int s=0,e=0;
        while(e<n)
        {
            while(!mini.empty() && arr[mini.back()]>arr[e])
                mini.pop_back();//cos it stores the smallest element
            while(!maxi.empty() && arr[maxi.back()]<arr[e])
                maxi.pop_back();//cos it stores the largest element
            mini.push_back(e);
            maxi.push_back(e);
            while(arr[maxi.front()]-arr[mini.front()]>k)
            {
                if(s==maxi.front())
                    maxi.pop_front();
                if(s==mini.front())
                    mini.pop_front();
                s++;
            }
            if(e-s>ansEnd-ansStart)
            {
                ansEnd=e;
                ansStart=s;
            }
            e++;
        }
       return ansEnd-ansStart+1;
    }
};

//BRUTE - USING 2 LOOPS -- TLE
class Solution {
public:
    int longestSubarray(vector<int>& arr, int k) {
       int n=arr.size();
       int final=0;
       for(int i=0;i<n;i++)
       {
           for(int j=i;j<n;j++)
           {
               int maxi=*max_element(arr.begin()+i,arr.begin()+j+1);
               int mini=*min_element(arr.begin()+i,arr.begin()+j+1);
               if(maxi-mini<=k)
               {
                   int curr=j-i+1;
                   if(curr>final)
                   {
                       final=curr;
                   }
               }
           }
       }
       return final;
    }
};