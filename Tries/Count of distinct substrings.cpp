//OPTIMAL:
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
    ~Node() //to stop MLE
    {
        for (int i=0; i<26; i++)
            delete links[i];
    }
    bool containsKey(char ch)
    {
        return (links[ch-'a']!=NULL);
    }
    Node* get(char ch)
    {
        return links[ch-'a'];
    }
    void put(char ch,Node* node)
    {
        links[ch-'a']=node;
    }
    void setEnd() { flag=true; }
};
int countDistinctSubstring(string s) 
{
    int n=s.size();
    Node* root= new Node();
    int count=0;
    for(int i=0;i<n;i++)
    {
        Node* node=root;
        for(int j=i;j<n;j++)
        {
            if(node->containsKey(s[j])==false){
                node->put(s[j],new Node());
                count++;
            }
            node=node->get(s[j]);
        }
        node->setEnd();
    }
    delete root;
    return count+1; //+1 for ""
}


//BRUTE:
//Time: O(N2 + log(set size)) Space: nearly O(N3)
int countDistinctSubstring(string s) 
{
    int n=s.size();
    set<string> st;
    for(int i=0;i<n;i++)
    {
        string str="";
        for(int j=i;j<n;j++)
        {
            str+=s[j];
            st.insert(str);
        }
    }
    return st.size()+1;
}