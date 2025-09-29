//{ Driver Code Starts
// Initial template for C++

#include <bits/stdc++.h>
using namespace std;


// } Driver Code Ends
// User function template for C++
class Solution {
  public:
    vector<int> sumClosest(vector<int>& arr, int target) {
        int n = arr.size();
        if (n <= 1) 
            return {}; // base case
        
        sort(arr.begin(), arr.end());
        vector<int> ans;
        int low = 0, high = n - 1;
        int maxi = INT_MAX; // Track closest sum
        int maxdiff = INT_MIN; // Track largest difference between elements
        
        while (low < high) {
            int sum = arr[low] + arr[high];
            int currDiff = abs(sum - target);
            int c = arr[high] - arr[low];
            
            if (currDiff < abs(maxi - target) || (currDiff == abs(maxi - target) && c > maxdiff)) {
                maxi = sum;
                maxdiff = c;
                ans = {arr[low], arr[high]};
            }
            
            if (sum < target)
                low++;
            else
                high--;
        }
        
        return ans;
    }

};

//{ Driver Code Starts.
int main() {
    string ts;
    getline(cin, ts);
    int t = stoi(ts);
    while (t--) {

        vector<int> arr;
        string input;
        getline(cin, input);
        stringstream ss(input);
        int number;
        while (ss >> number) {
            arr.push_back(number);
        }
        string ks;
        getline(cin, ks);
        int target = stoi(ks);
        Solution ob;
        vector<int> ans = ob.sumClosest(arr, target);
        if (ans.empty()) {
            cout << "[]";
        } else {
            for (auto it : ans) {
                cout << it << " ";
            }
        }
        cout << endl;
        cout << "~\n";
    }

    return 0;
}
// } Driver Code Ends