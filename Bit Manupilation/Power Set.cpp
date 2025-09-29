class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int m = nums.size();
        int n = 1 << m; // Total subsets (2^m)
        vector<vector<int>> ans;

        for (int i = 0; i < n; i++) { // Loop over all possible subsets
            vector<int> list;
            for (int j = 0; j < m; j++) {
                if (i & (1 << j)) { // Check if the j-th bit is set in i
                    list.push_back(nums[j]);
                }
            }
            ans.push_back(list);
        }
        return ans;
    }
};