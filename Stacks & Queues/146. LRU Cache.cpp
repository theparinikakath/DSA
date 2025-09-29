
#include <bits/stdc++.h>
using namespace std;
// } Driver Code Ends
class Node{
    public:
    int key,val;
    Node* next,*prev;
    Node()//constructor
    {
        key=val=-1;
        next=prev=NULL;
    }
    Node(int k,int value)
    {
        key=k;
        val=value;
        next=prev=NULL;
    }
};
class LRUCache {
  public:
    unordered_map<int,Node*>mp;
    int capacity;
    Node* head,*tail;
    void deleteNode(Node* node)
    {
        Node* before=node->prev;
        Node* after=node->next;
        before->next=after;
        after->prev=before;
    }
    void insertAfterHead(Node* node)
    {
        Node* nextNode=head->next;
        nextNode->prev=node;
        node->next=nextNode;
        node->prev=head;
        head->next=node;
    }
    // Constructor for initializing the cache capacity with the given value.
    LRUCache(int cap) {
        // code here
        capacity=cap;
        mp.clear();
        head=new Node();
        tail=new Node();
        head->next=tail;
        tail->prev=head;
    }

    // Function to return value corresponding to the key.
    int get(int key) {
        // your code here
        if(mp.find(key)==mp.end())
            return -1;
        Node* node=mp[key];
        int data= node->val;
        deleteNode(node);
        insertAfterHead(node);
        return data;
    }

    // Function for storing key-value pair.
    void put(int key, int value) {
        // your code here
        if(mp.find(key)!=mp.end())
        {
            Node* node=mp[key];
            node->val=value;
            deleteNode(node);
            insertAfterHead(node);
            return;
        }
        else{
            if(mp.size()==capacity)
            {
                Node* node=tail->prev;
                mp.erase(node->key);
                deleteNode(node);
                delete node;
            }
            Node* node=new Node(key,value);
            mp[key]=node;
            insertAfterHead(node);
        }
    }
    
};

//{ Driver Code Starts.

int main() {
    int t;
    cin >> t;
    while (t--) {

        int capacity;
        cin >> capacity;
        LRUCache *cache = new LRUCache(capacity);

        int queries;
        cin >> queries;
        while (queries--) {
            string q;
            cin >> q;
            if (q == "PUT") {
                int key;
                cin >> key;
                int value;
                cin >> value;
                cache->put(key, value);
            } else {
                int key;
                cin >> key;
                cout << cache->get(key) << " ";
            }
        }
        cout << endl;
        cout << "~" << endl;
    }
    return 0;
}