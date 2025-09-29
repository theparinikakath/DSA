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
    
    void insert(string word) //Time=O(length of word) 
    {
        Node* node=root;
        int n=word.size();
        for(int i=0;i<n;i++)
        {
            if(node->containsKey(word[i])==false)
                node->put(word[i],new Node());
            node=node->get(word[i]); //move to the next reference or the new trie
        }
        node->setEnd(); //to set the last ref of trie to true showing word has ended
    }
    
    bool search(string word) 
    {
        Node* node=root;
        int n=word.size();
        for(int i=0;i<n;i++)
        {
            if(node->containsKey(word[i])==false)
                return false;
            node=node->get(word[i]); //if true for 1 char chk for next char
        }
        if(node->isEnd()==true)
            return true;
        return false;
    }
    
    bool startsWith(string word) 
    {
        int n=word.size();
        Node* node=root;
        for(int i=0;i<n;i++)
        {
            if(node->containsKey(word[i])==false)
                return false;
            node=node->get(word[i]);
        }
        return true;
    }
};