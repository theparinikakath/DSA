//OPTIMAL:
class Solution {
    unordered_map<string,int>mp;
    vector<vector<string>> ans;
    string b;
public:
    void dfs(string word,vector<string>& res)
    {
        if(word==b)
        {
            reverse(res.begin(),res.end());
            ans.push_back(res);
            reverse(res.begin(),res.end());
            return;
        }
        int m=word.size();
        int count=mp[word];
        for(int i=0;i<m;i++)
        {
            char original=word[i];
            for(char ch='a';ch<='z';ch++)
            {
                word[i]=ch;
                if(mp.find(word)!=mp.end() && mp[word]+1==count)
                { //&& if they r at a lower lvl
                    res.push_back(word);
                    dfs(word,res);
                    res.pop_back();
                }
            }
            word[i]=original;
        }
    }

    vector<vector<string>> findLadders(string begin, string end, 
    vector<string>& arr) 
    {
        b=begin;
        unordered_set<string>st(arr.begin(),arr.end());

        queue<string>q;
        q.push(begin);
        mp[begin]=1;
        st.erase(begin);

        int m=begin.size();//all words in the arr r of equal length

        //Step 1: same as word ladder 1 only change - store it in a map
        while(!q.empty())
        {
            string word=q.front();
            int count=mp[word];
            q.pop(); 

            if(word==end)   break;

            for(int i=0;i<m;i++)
            {
                char original=word[i];
                for(char ch='a';ch<='z';ch++)
                {
                    word[i]=ch;
                    if(st.find(word)!=st.end())
                    {
                        q.push(word);
                        st.erase(word);
                        mp[word]=count+1;
                    }
                }
                word[i]=original;
            }
        }

        //Step 2: backtrack
        if(mp.find(end)!=mp.end())//so we found the end word now find shortest path
        {
            vector<string> res;
            res.push_back(end);
            dfs(end,res);
        }

        return ans;
    }
};

//BRUTE: MLE
class Solution {
public:
    vector<vector<string>> findLadders(string begin, string end, 
        vector<string>& arr) 
    {
        int n=arr.size();

        unordered_set<string>st(arr.begin(),arr.end());

        if(st.find(end)==st.end())
            return {};
        
        queue<vector<string>>q;
        q.push({begin});
        unordered_set<string>usedInLvl;//used to mark as visited
        int lvl=0;

        vector<vector<string>>res;

        while(!q.empty())
        {
            vector<string> ans=q.front();
            q.pop();
            //erase all words if that lvl has been processed
            if(ans.size()>lvl)
            {
                lvl++;
                for(auto it:usedInLvl)
                    st.erase(it);
                usedInLvl.clear();
            }

            string word=ans.back();
            if(word==end)
            {   
                if(res.size()==0) //first sequence where we reached the end
                    res.push_back(ans);
                else if(res[0].size()==ans.size())
                    res.push_back(ans);
            }

            string str=ans.back();
            int m=str.size();
            for(int i=0;i<m;i++)
            {
                char original=str[i];
                for(char ch='a';ch<='z';ch++)
                {
                    str[i]=ch;
                    if(st.find(str)!=st.end())
                    {
                        ans.push_back(str);
                        q.push(ans);
                        usedInLvl.insert(str);
                        ans.pop_back();
                    }
                }
                str[i]=original;
            }
        }
        return res;
    }
};