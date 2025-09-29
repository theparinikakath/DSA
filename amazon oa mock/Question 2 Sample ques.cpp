//OPTIMAL:
#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;

int minOperations(vector<int>& arr,int k,int d)
{
    int n=arr.size();
    int count=0;
    
    while(true)
    {
        sort(arr.begin(),arr.end());
        int maxi=arr[n-1],mini=arr[0];
        if(maxi-mini<d) break;
        
        int count_maxi=0,count_mini=0;
        
        int shift= (maxi-mini)-(d-1); 
        int diff=min((shift+1)/2,k); //extra +1 for correct ceil value 
        
        for(int i=0;i<n;i++)
        {
            if(arr[i]==maxi)    count_maxi++;
            else if(arr[i]==mini)   count_mini++;
        }
        int pairs=min(count_mini,count_maxi);
        
        for(int i=0;i<n && pairs>0; i++)
        {
            arr[i]+=diff;
            arr[n-i-1]-=diff;
            pairs--;
        }
        count++;
    }
    return count;
}

int main()
{
    vector<int> prices;
    for (int i = 0; i < 1000; i++) {
        prices.push_back(rand() % 1000 + 1);
    }
    int k = 1;
    int d = 2;
    cout << minOperations(prices, k, d) << endl;
    return 0;
}


//BRUTE: Wrong ans for large test cases
#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;

int minOperations(vector<int>& arr,int k,int d)
{
    int n=arr.size();
    int count=0;
    
    while(true)
    {
        sort(arr.begin(),arr.end());
        int maxi=arr[n-1],mini=arr[0];
        if(maxi-mini<d) break;
        
        int shift= (maxi-mini)-(d-1); 
        int diff=min((shift+1)/2,k); //extra +1 for correct ceil value 
        
        arr[n-1]-=diff;
        arr[0]+=diff;
        count++;
    }
    return count;
}

int main()
{
    vector<int> prices;
    for (int i = 0; i < 500; ++i) prices.push_back(1);
    for (int i = 0; i < 500; ++i) prices.push_back(1000);
    int k = 1;
    int d = 2;
    cout << minOperations(prices, k, d) << endl;
    return 0;
}