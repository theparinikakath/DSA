struct Node
{
    Node* links[26];
    bool flag=false;
    Node()
    {
        for(int i=0;i<26;i++)
            links[i]=NULL;
        flag=false;
    }
    bool containsKey(char ch)
    {
        if(links[ch-'a']!=NULL) return true;
        else    return false;
    }
    void put(char ch, Node* node)
    {
        links[ch-'a']=node;
    }
    Node* get(char ch)
    {
        return links[ch-'a']; //if its pointing to some node?
    }
    void setEnd()
    {
        flag=true;
    }
    bool isEnd()
    {
        if(flag==true)  return true;
        return false;
    }
};
class Trie
{
    private:
        Node* root;
    public:
    Trie() {
        root=new Node();
    }
    
    void insert(string& word) //Time=O(length of word) 
    {
        Node* node=root;
        int n=word.size();
        for(int i=0;i<n;i++)
        {
            if(node->containsKey(word[i])==false)
                node->put(word[i],new Node());
            node=node->get(word[i]);
        }
        node->setEnd();
    }
    bool chkIfPrefixExists(string& word)
    {
        int n=word.size();
        Node* node=root;
        for(int i=0;i<n;i++)
        {
            if(node->containsKey(word[i])==true){
                node=node->get(word[i]);
                if(node->isEnd()==false)    return false;
            }
            else    return false;
        }
        return true;
    }
};
class Solution {
    public:
    string longestValidWord(vector<string>& arr) 
    {
        int n=arr.size();
        Trie trie;
        for(int i=0;i<n;i++)
        {
            trie.insert(arr[i]);
        }
        string longest="";
        for(int i=0;i<n;i++)
        {
            if(trie.chkIfPrefixExists(arr[i]))
            {
                if(arr[i].size()>longest.size())
                    longest=arr[i];
                else if(arr[i].size()==longest.size() && arr[i]<longest)
                    longest=arr[i];
            }
        }
        return longest;
    }
};
