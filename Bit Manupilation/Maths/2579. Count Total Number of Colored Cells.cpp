class Solution {
public:
    long long coloredCells(int n) {
        long long s=0;
        s=(2LL*n*(n-1))+1;
        return s;
    }
};