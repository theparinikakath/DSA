class Solution {
public:
    string removeOuterParentheses(string s) {
        int n = s.size();
        int count = 0; // counter
        string ans = "";
        for (int i = 0; i < n; i++) {
            char c = s[i];
            if (c == '(') {
                if (count > 0) {
                    ans += c;
                }
                count++;
            } else if (c == ')') {
                count--;
                if (count > 0) {
                    ans += c;
                }
            }
        }
        return ans;
    }
};