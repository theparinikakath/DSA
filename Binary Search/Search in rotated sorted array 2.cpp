class Solution {
public:
    bool search(vector<int>& arr, int k) {
        int n = arr.size();
        int low = 0, high = n - 1;
        while (low <= high) {
            int mid = (low + high) / 2;
            if (arr[mid] == k)
                return true;
            if (arr[mid] == arr[low] &&
                arr[mid] == arr[high]) // like for [1,0,1,1,1]
            {
                low++;
                high--;
                continue;
            }
            if (arr[mid] >= arr[low]) {
                // left half is sorted
                if (arr[mid] >= k && arr[low] <= k) {
                    high = mid - 1;
                } else
                    low = mid + 1;
            } else //(arr[mid]<arr[high])
            {
                // right half is sorted
                if (arr[high] >= k && arr[mid] <= k) {
                    low = mid + 1;
                } else
                    high = mid - 1;
            }
        }
        return false;
    }
};