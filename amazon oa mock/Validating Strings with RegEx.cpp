#include <bits/stdc++.h>

using namespace std;

/*
 * Write the regular expression in the blank space below
 */
regex regularExpression("^(a[ab]*a|b[ab]*b|a|b)$");

int main()
{
    int query;
    cin >> query;
    
    vector<string> result(query, "False");
    for (int i = 0; i < query; i++) {
        string someString;
        cin >> someString;
        
        if (regex_match(someString, regularExpression)) {
            result[i] = "True";
        }
    }
    
    ofstream fileOut(getenv("OUTPUT_PATH"));
    for (string res: result) {
        fileOut << res << endl;
    }
    
    return 0;
}