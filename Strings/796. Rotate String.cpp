class Solution {
public:
    bool rotateString(string s, string goal) {
        int n = goal.size();
        int m = s.size();
        
        // Base case: lengths must be equal
        if (m != n) 
            return false;
        
        // Check if goal is a substring of s + s
        string concatenated = s + s;
        //if(concatenated.contains(goal)) //leetcode accepted but this is wrong
	if(concatenated.find(goal)!= string::npos)
            return true;
        return false;
    }
};