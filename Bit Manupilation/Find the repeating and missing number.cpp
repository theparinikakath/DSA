class Solution {
  public:
    vector<int> findTwoElement(vector<int>& arr) {
        // code here
        int n = arr.size();
        int xr = 0;
    
        // Step 1: XOR all array elements and numbers from 1 to n
        for (int i = 0; i < n; i++) {
            xr = xr ^ arr[i];
            xr = xr ^ (i + 1);
        }
    
        // Step 2: Find the first set bit in xr
        int bitNo = 0;
        while ((xr & (1 << bitNo)) == 0) {
            bitNo++;
        }
    
        // Step 3: Separate numbers into two groups based on bitNo
        int zero = 0, one = 0;
        for (int i = 0; i < n; i++) {
            if ((arr[i] & (1 << bitNo)) != 0) {
                one = one ^ arr[i];
            } else {
                zero = zero ^ arr[i];
            }
        }
        for (int i = 1; i <= n; i++) {
            if ((i & (1 << bitNo)) != 0) {
                one = one ^ i;
            } else {
                zero = zero ^ i;
            }
        }
    
        // Step 4: Verify which is the repeating number
        int count = 0;
        for (int i = 0; i < n; i++) {
            if (arr[i] == zero) {
                count++;
            }
        }
    
        if (count == 2) {
            return {zero, one}; // zero is repeating, one is missing
        }
        return {one, zero}; // one is repeating, zero is missing
    }
};