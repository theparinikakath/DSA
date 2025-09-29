#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    vector<int> arr={2, 3, -8, 7, -1, 2, 3};
    int n=arr.size();
    for(int start=0;start<n;start++)
    {
        for(int end=start;end<n;end++)
        {
            for(int i=start;i<=end;i++)
                cout<<arr[i]<<" ";
            cout<<"\n";
        }
        cout<<"\n";
    }
    
    
    return 0;
}