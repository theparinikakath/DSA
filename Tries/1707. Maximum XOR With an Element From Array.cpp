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
    vector<int> maximizeXor(vector<int>& arr, vector<vector<int>>& query) {
        sort(arr.begin(),arr.end());

        vector<pair<int,pair<int,int>>>offlineQueries;
        int n=query.size();
        for(int i=0;i<n;i++)
        {
            offlineQueries.push_back({query[i][1],{query[i][0],i}});
        }
        sort(offlineQueries.begin(),offlineQueries.end());

        Trie trie;
        vector<int> ans(n,-1);
        int maxi=0,index=0;
        // O(N+Q)
        for(int i=0;i<n;i++)
        {
            int high=offlineQueries[i].first;
            int num=offlineQueries[i].second.first;
            int idx=offlineQueries[i].second.second;

            while(index<arr.size() && arr[index]<=high){
                trie.insert(arr[index]);
                index++;
            }
            if(index!=0)    ans[idx]=trie.getMax(num);
        }
        return ans;
    }
};

//BRUTE:
use 2 for loops that gives u TLE