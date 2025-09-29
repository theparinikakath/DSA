//{ Driver Code Starts
#include <bits/stdc++.h>
using namespace std;


// } Driver Code Ends
class Solution {
  public:
    int goodArray(vector<int> &arr, int k) {
        // code here
        int n=arr.size();
        sort(arr.begin(),arr.end());
        int c=0;
        if(n%2!=0)
        {
            arr.push_back(0);
            n++;
            c++;
        }
        unordered_map<int,int>mp;
        for(int num:arr)
        {
            mp[num]++;
        }
        for(auto &element:mp)
        {
            int num=element.first;
            int freq=element.second;
            int req=num xor k;
            if(mp[num]>0)
            {
                if(num==req) //4 xor 4=0 and k=0 is required
                {
                    c+=freq%2;
                    //mp[num]=0;
                }
                else if(mp[req]>0)
                {
                    //pair found in map
                    int pairs=min(mp[num],mp[req]);
                    c+=freq-pairs;
                    mp[req]=mp[req]-pairs;
                }
                else
                {
                    //pair not found-- required is not in map
                    c+=freq;
                }
                
            }
            //mp[num]=0;
        }
        return c;
    }
};





//{ Driver Code Starts.

int main() {
    int t;
    cin >> t;
    cin.ignore();
    while (t--) {
        vector<int> arr;
        string input;
        getline(cin, input);
        stringstream ss(input);
        int number;
        while (ss >> number) {
            arr.push_back(number);
        }
        int x;
        cin >> x;
        cin.ignore();
        Solution ob;
        int ans = ob.goodArray(arr, x);
        cout << ans << endl << "~\n";
    }
    return 0;
}

// } Driver Code Ends