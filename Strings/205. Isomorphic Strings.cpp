//OPTIMAL
class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char, char> mapST; // Mapping from s -> t
        unordered_map<char, char> mapTS; // Mapping from t -> s
        int n=s.size();
        for (int i = 0; i < n; i++) 
        {
            char c1 = s[i], c2 = t[i];
            
            // Check if mappings are consistent
            if (mapST.count(c1) && mapST[c1] != c2) 
                return false;
            if (mapTS.count(c2) && mapTS[c2] != c1) 
                return false;
            // If above 2 ifs are not executed - Create mappings
            // this means the element is not in map and s[i] maps to t[i]
            mapST[c1] = c2;// these will add e,a and g,d resp 
            mapTS[c2] = c1;//but no change for second g,d --valid
            //for egg and add case
        }
        
        return true;
    }
};
