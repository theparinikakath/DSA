class Solution {
public:
    vector<int> sumZero(int n) {
        vector<int> arr;
        if(n%2!=0) //if odd no of times then 1 extra adds here
        {
            arr.push_back(0);
        }
        for(int i=1;i<=n/2;i++) //for even
        {
            arr.push_back(i);
            arr.push_back(-i); //dont start i from 0 cos there is no -0
        }
        return arr;
    }
};