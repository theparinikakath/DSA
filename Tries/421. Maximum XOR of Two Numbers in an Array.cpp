//OPTIMAL:
struct Node
{
    Node* links[2]; //0/1
    bool flag=false;
    
    bool containsKey(int bit){
        if(links[bit]==NULL)    return false;
        else                    return true;
    }

    Node* get(int bit){
        return links[bit];
    }

    void put(int bit, Node* node){
        links[bit]=node;
    }
};
class Trie
{
private:
    Node* root;
public:
    Trie() {
        root= new Node();
    }
    void insert(int num)
    {
        Node* node=root;
        for(int i=31;i>=0;i--) //chk frm leftmost
        {
            int bit=(num>>i)&1;
            if(node->containsKey(bit)==false)
                node->put(bit,new Node());
            node=node->get(bit);
        }
    }
    int getMax(int num)
    {
        Node* node=root;
        int maxi=0;
        for(int i=31;i>=0;i--)
        {
            int bit=(num>>i)&1;
            int opp=!bit; 
            if(node->containsKey(opp)==false)
            {
                node=node->get(bit);
            }
            else{
                maxi=maxi|(1<<i);//This takes the integer maxi and sets the i-th bit to 1 (counting from the right, starting at bit 0), while leaving all other bits unchanged.
                node=node->get(opp);
            }
        }
        return maxi;
    }
};
class Solution {
public:
    int findMaximumXOR(vector<int>& arr) {
        int n=arr.size();
        Trie trie;
        int maxi=0;
        for(int i=0;i<n;i++)
            trie.insert(arr[i]);
        for(int i=0;i<n;i++)
        {
            maxi=max(maxi,trie.getMax(arr[i]));
        }
        return maxi;
    }
};

//BRUTE:
class Solution {
public:
    int findMaximumXOR(vector<int>& arr) {
        int n=arr.size();
        int maxi=0;
        for(int i=0;i<n;i++)
        {
            int xorr=arr[i];
            for(int j=0;j<n;j++)
            {
                if(i==j)    continue;
                maxi=max(maxi,xorr ^ arr[j]);
            }
        }
        return maxi;
    }
};