//OPTIMAL: USE PRIORITY QUEUE (MIN HEAP)
class Solution {
public:
    struct comp{
        bool operator()(const pair<int, int>& p1,const pair<int, int>& p2)
        {
            if(p1.first==p2.first)
                return p1.second<p2.second;//swap
            return p1.first>p2.first;
        }
    };
    string clearStars(string s) {
        int n=s.size();
        priority_queue<pair<int,int>,vector<pair<int,int>>,comp>pq;//min heap
        for(int i=0;i<n;i++)
        {
            if(s[i]!='*')
                pq.push({s[i],i});
            else
            {
                int index=pq.top().second;
                s[index]='*';
                pq.pop();//del the smallest char
            }
        }
        string t;
        for(int i=0;i<n;i++)
        {
            if(s[i]!='*')
                t+=s[i];
        }
        return t;
    }
};

//BETTER: TLE
class Solution {
public:
    string clearStars(string s) {
        int n=s.size();
        stack<char>st;
        vector<int>freq(26,0);

        for(int i=0;i<n;i++)
        {
            if(s[i]=='*')
            {
                vector<char>temp;
                char minChar= 'z';
                for(int i=0;i<26;i++)
                {
                    if(freq[i]>0)
                    {
                        minChar='a'+i;
                        break;
                    }
                }

                while(!st.empty() && st.top()!=minChar)
                {
                    temp.push_back(st.top());
                    st.pop();
                }
                if(!st.empty()){
                    freq[st.top() - 'a']--;
                    st.pop();//pop the smallest char
                }
                
                //now push back the others in rev order as it was a stack(FIFO)
                int k=temp.size();
                for(int j=k-1;j>=0;j--){
                    st.push(temp[j]);
                    freq[temp[j] - 'a']++;
                }
            }
            else{
                st.push(s[i]);
                freq[s[i]-'a']++;
            }
        }
        string t;
        while(!st.empty())
        {
            t.push_back(st.top());
            st.pop();
        }
        reverse(t.begin(),t.end());
        return t;
    }
};

//BRUTE: TLE
class Solution {
public:
    string clearStars(string s) {
        int n=s.size();
        //preprocessing doesnt work for this prob
        stack<char>st;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='*')
            {
                char minChar='{';//assume
                //all chars r lowercase so have a lesser ascii val than {
                vector<char>temp;

                //to find minChar dynamically
                stack<char>copy=st;
                while(!copy.empty())
                {
                    minChar=min(minChar,copy.top());
                    copy.pop();
                }

                while(!st.empty() && st.top()!=minChar)
                {
                    temp.push_back(st.top());
                    st.pop();
                }
                if(!st.empty())
                    st.pop();//pop the smallest char
                
                //now push back the others in rev order as it was a stack(FIFO)
                int k=temp.size();
                for(int j=k-1;j>=0;j--)
                    st.push(temp[j]);
            }
            else    st.push(s[i]);
        }
        string t;
        while(!st.empty())
        {
            t.push_back(st.top());
            st.pop();
        }
        reverse(t.begin(),t.end());
        return t;
    }
};