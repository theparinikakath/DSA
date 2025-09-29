class Solution {
  public:
    int XOR(int n, int m) {
        return (n ^ m);
    }

    int check(int a, int b) {
        a--; //1 based to 0 based
        return (b & (1 << a)) != 0;
    }

        
    int setBit(int a, int b) {
        return (b | (1 << a));
    }
};