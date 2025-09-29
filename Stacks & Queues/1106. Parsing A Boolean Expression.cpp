class Solution {
public:
    bool parseBoolExpr(string s) {
        stack<char> st;
        int n = s.size();
        int t = 0, f = 0;
        char ans;
        for (int i = 0; i < n; i++) {
            if (s[i] == ',')
                continue;
            if (s[i] != ')')
                st.push(s[i]);
            else 
            {
                t = 0;
                f = 0;
                while (!st.empty() && st.top() != '(') {
                    if (st.top() == 't') t++;
                    else if (st.top() == 'f') f++;
                    st.pop();
                }

                st.pop(); // remove '('

                char op = st.top();
                st.pop();
                if (op == '&') {
                    if(f >= 1)  ans='f';
                    else    ans='t';
                }
                else if (op == '|') {
                    if(t >= 1) ans = 't';
                    else    ans = 'f';
                }
                else if (op == '!') {
                    if(f == 1) ans='t';
                    else ans='f';
                }

                st.push(ans);
            }
        }
        return st.top() == 't';
    }
};
