//On coding ninjas 

#include <bits/stdc++.h> 
struct Node
{
    Node* links[26];
    bool flag=false;
    int countEndWith=0;
    int prefix=0;
    Node()
    {
        for(int i=0;i<26;i++)
            links[i]=NULL;
        flag=false;
    }
    bool containsKey(char ch)
    {
        if(links[ch-'a']==NULL) return false;
        else                    return true;
    }
    Node* get(char ch)
    {
        return links[ch-'a'];
    }
    void setEnd(){
        flag=true;
    }
    bool isEnd(){
        return flag;
    }
    void put(char ch, Node* node)
    {
        links[ch-'a']=node;
    }
    void incEndCount()  { countEndWith++; }
    void incPrefix()    { prefix++; }
    int getEnd()        { return countEndWith;}
    int getPrefix()     { return prefix; }
    void deleteEnd()    { countEndWith--;}
    void deletePrefix() {prefix--;}
};
class Trie{
    private:
        Node* root;
    public:

    Trie(){
        root=new Node;
    }

    void insert(string &word){
        Node* node=root;
        int n=word.size();
        for(int i=0;i<n;i++)
        {
            if(node->containsKey(word[i])==false)
                node->put(word[i],new Node());
            node=node->get(word[i]);
            node->incPrefix();
        }
        node->incEndCount();
        node->setEnd();
    }

    int countWordsEqualTo(string &word){
        int n=word.size();
        Node* node=root;
        for(int i=0;i<n;i++)
        {
            if(node->containsKey(word[i])==true)
                node=node->get(word[i]);
            else    return 0;
        }
        return node->getEnd();
    }

    int countWordsStartingWith(string &word){
        int n=word.size();
        Node* node=root;
        for(int i=0;i<n;i++)
        {
            if(node->containsKey(word[i])==true)
                node=node->get(word[i]);
            else    return 0;
        }
        return node->getPrefix();
    }

    void erase(string &word){
        Node* node=root;
        int n=word.size();
        for(int i=0;i<n;i++)
        {
            if(node->containsKey(word[i])==true)
                node=node->get(word[i]);
            node->deletePrefix();
        }
        node->deleteEnd();
    }
};
