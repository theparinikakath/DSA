//OPTIMAL
class Solution {
  public:
    // Function to count the number of possible triangles.
    int countTriangles(vector<int>& arr) {
        // code here
        int n=arr.size();
        sort(arr.begin(),arr.end());
        int c=0; //count
        for(int high=n-1;high>=2;high--)
        {
            int low=0,i=high-1;
            while(low<i)
            {
                if(arr[low]+arr[i]>arr[high])
                {
                    c+=i-low;
                    i--;
                }
                else
                    low++;
            }
        }
        return c;
    }
};


//BRUTE
class Solution {
  public:
    // Function to count the number of possible triangles.
    int countTriangles(vector<int>& arr) {
        int n = arr.size();
        if (n < 3) return 0; // Fewer than 3 sides can't form a triangle
        
        set<vector<int>> st; // To store unique valid triangles
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) { // j > i to avoid duplicates
                for (int k = j + 1; k < n; k++) { // k > j to avoid duplicates
                    // Check if the three sides form a triangle
                    if (arr[i] + arr[j] > arr[k] && 
                        arr[i] + arr[k] > arr[j] && 
                        arr[j] + arr[k] > arr[i]) {
                        
                        // Store the sorted combination to avoid duplicate entries
                        vector<int> sum = {arr[i], arr[j], arr[k]};
                        sort(sum.begin(), sum.end());
                        st.insert(sum);
                    }
                }
            }
        }
        return st.size(); // Return the number of unique triangles
    }
};
