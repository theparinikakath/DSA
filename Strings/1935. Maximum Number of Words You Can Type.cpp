//OPTIMAL:
class Solution {
public:
    int canBeTypedWords(string s, string br) {
        int n=s.size();
        int m=br.size();
        set<char> st;
        for(int i=0;i<m;i++)
            st.insert(br[i]);

        int count=0;
        bool found=false;
        for(int i=0;i<n;i++)
        {
            if(s[i]==' ')
            {
                if(found==false)    count++;
                found=false;
            }
            else if(st.find(s[i])!=st.end() && s[i]!=' ')
            {
                found=true;
            }
        }
        if(found==false) count++; //for last word where no space would be found
        return count;
    }
};

//BRUTE
class Solution {
public:
    int canBeTypedWords(string s, string br) {
        int n=s.size();
        int m=br.size();
        set<char> st;
        for(int i=0;i<m;i++)
            st.insert(br[i]);

        int space=0;
        for(int i=0;i<n;i++)
        {
            if(s[i]==' ')
                space++;
        }
        space++;

        int count=0;
        for(int i=0;i<n;i++)
        {
            if(st.find(s[i])!=st.end() && s[i]!=' ')
            {
                count++;
                while(s[i]!=' ' && i<n)
                    i++;
            }
            else continue;
        }
        return space-count;
    }
};