struct Node{
    public:
    int key,val,count;
    Node* next,*prev;
    Node(int k,int value)
    {
        key=k;
        val=value;
        next=prev=NULL;
        count=1;
    }
};
struct List
{
    Node* head,*tail;
    int capacity;
    List(){
        head=new Node(0,0);
        tail=new Node(0,0);
        head->next=tail;
        tail->prev=head;
        capacity=0;
    }
    void deleteNode(Node* node)
    {
        Node* before=node->prev;
        Node* after=node->next;
        before->next=after;
        after->prev=before;
        capacity--;
    }
    void insertAfterHead(Node* node)
    {
        Node* nextNode=head->next;
        nextNode->prev=node;
        node->next=nextNode;
        node->prev=head;
        head->next=node;
        capacity++;
    }
};
class LFUCache {
public:
    unordered_map<int,Node*>mp;
    unordered_map<int,List*>freqList;
    int maxCapacityCache;
    int minFreq , curCapacity;
    Node* head,*tail;
    LFUCache(int cap)
    {
        maxCapacityCache=cap;
        minFreq=0;
        curCapacity=0;
    }
    void updateFreqList(Node* node)
    {
        mp.erase(node->key);//from mp
        freqList[node->count]->deleteNode(node);//frm freqList
        if(node->count==minFreq && freqList[node->count]->capacity==0)
            minFreq++;
        List* nextHigherFreqList=new List();
        if(freqList.find(node->count+1)!=freqList.end())
        {
            nextHigherFreqList=freqList[node->count+1];
        }
        node->count+=1;
        nextHigherFreqList->insertAfterHead(node);
        freqList[node->count]=nextHigherFreqList;
        mp[node->key]=node;
    }
    
    int get(int key) {
        if(mp.find(key)==mp.end())
            return -1;
        Node* node=mp[key];
        int data= node->val;
        updateFreqList(node);
        return data;
    }
    
    void put(int key, int value) 
    {
        if (maxCapacityCache == 0) return;
        if (mp.find(key) != mp.end()) {
            Node* node = mp[key];
            node->val = value;
            updateFreqList(node);
            return;
        }
        if (curCapacity == maxCapacityCache) 
        {
            List* list = freqList[minFreq];
            mp.erase(list->tail->prev->key);//LRU among all tied DLLs
            list->deleteNode(list->tail->prev);
            curCapacity--;
        }
        Node* newNode = new Node(key, value);
        minFreq = 1;  
        if (freqList.find(minFreq) == freqList.end()) {
            freqList[minFreq] = new List();
        }

        freqList[minFreq]->insertAfterHead(newNode);
        mp[key] = newNode;
        curCapacity++;
    }

};

/**
 * Your LFUCache object will be instantiated and called as such:
 * LFUCache* obj = new LFUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */