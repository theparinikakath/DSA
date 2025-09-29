class Solution {
public:
    bool isPalindrome(string s) {
        int left = 0, right = s.size() - 1;
        while (left < right) 
        {
            while (left < right && !isalnum(s[left])) //isalnum- is alphanumeric or not
                left++;
            while (left < right && !isalnum(s[right])) 
                right--;
            if (tolower(s[left]) != tolower(s[right])) 
                return false;
            left++;
            right--;
        }
        return true;
    }
};


//BRUTE:
class Solution {
public:
    bool isPalindrome(string s) {
        string str = ""; 
        for (char c : s) {
            if (isalnum(c)) //is alphanumeric or not
                str += tolower(c);
        }
        int n = str.size();
        for (int i = 0; i < n / 2; i++) {
            if (str[i] != str[n - i - 1]) {
                return false;
            }
        }
        return true;
    }
};