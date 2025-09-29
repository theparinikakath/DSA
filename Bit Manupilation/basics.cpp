#include <iostream>
#include <cmath>
//Decimal to binary
using namespace std;
string convertBinary(int n)
{
    string res="";
    while(n!=1)
    {
        if(n%2==1)
            res+='1';
        else
            res+='0';
        n=n/2;
    }
    reverse(res);
    return res;
}
//binary to Decimal
int binaryToDecimal(string str)
{
    int ans=0;
    int n=str.size();
    int p2=1;
    for(int i=n-1;i>=0;i--)
    {
        char c=str[i];
        if(c=='1')
            ans+=p2;
        p2=p2*2;
    }
    return ans;
}
int main()
{
    convertBinary(7);
    string i="111";
    binaryToDecimal(i);
    std::cout << "hi" << std::endl;
    return 0;
}