//USING BFS
class Solution {
public:
    int ladderLength(string begin, string end, vector<string>& arr) {
        int n=arr.size();

        unordered_set<string>st(arr.begin(),arr.end());//search time reduces

        if(st.find(end)==st.end())
            return 0;
        
        queue<pair<string,int>>q;
        q.push({begin,1});
        st.erase(begin);

        while(!q.empty())
        {
            string str=q.front().first;
            int count=q.front().second;
            q.pop();
            if(str==end)    return count;
            int m=str.size();
            for(int i=0;i<m;i++)
            {
                char original=str[i];
                for(char ch='a';ch<='z';ch++)
                {
                    str[i]=ch;
                    if(st.find(str)!=st.end())
                    { //then it exists in the set
                        q.push({str,count+1});
                        st.erase(str);
                        //break;--> not used bcs we need to find all paths to find the shortest among them
                    }   //if we brk then we may not be able to find the shortest path
                }
                str[i]=original;//for eq we chked for h in hot now we need to chk for o in hot
            }   //so for chking the string in set we need to restore the orig. string back
        }
        return 0;
    }
};