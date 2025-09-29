//MOST OPTIMAL:
class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) 
    {
        if (lists.empty())      return NULL;

        int n=lists.size();
        priority_queue<pair<int,ListNode*>,vector<pair<int,ListNode*>>,greater<pair<int,ListNode*>>>pq;
        for(int i=0;i<n;i++)
        {
            if(lists[i]!=NULL)
                pq.push({lists[i]->val,lists[i]});
        }
        ListNode* head=new ListNode(1000005);
        ListNode* dummy=head;
        while(!pq.empty())
        {
            auto lol=pq.top();
            dummy->next=lol.second;
            if(lol.second->next!=NULL)
                pq.push({lol.second->next->val,lol.second->next});
            dummy=dummy->next;
            pq.pop();
        }
        return head->next;
    }
};

//OPTIMAL:
class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) 
    {
        if (lists.empty())      return NULL;

        int n=lists.size();
        priority_queue<pair<int,ListNode*>,vector<pair<int,ListNode*>>,greater<pair<int,ListNode*>>>pq;
        for(int i=0;i<n;i++)
        {
            ListNode* temp=lists[i];
            while(temp!=NULL)
            {
                pq.push({temp->val,temp});
                temp=temp->next;
            }
        }
        ListNode* head=new ListNode(1000005);
        ListNode* dummy=head;
        while(!pq.empty())
        {
            auto lol=pq.top();
            dummy->next=lol.second;
            dummy=dummy->next;
            pq.pop();
        }
        return head->next;
    }
};

//BETTER: NO EXTRA SPACE
class Solution {
public:
    
    ListNode* merge(ListNode* head1, ListNode* head2)
    {
        ListNode* temp=new ListNode(1000005); //see acc to constraint
        ListNode* ptr=temp;
        while(head1!=NULL && head2!=NULL)
        {
            if(head1->val<=head2->val)
            {
                ptr->next=head1;
                ptr=ptr->next;
                head1=head1->next;
            }
            else
            {
                ptr->next=head2;
                ptr=ptr->next;
                head2=head2->next;
            }
        }
        while(head1!=NULL)
        {
            ptr->next=head1;
            ptr=ptr->next;
            head1=head1->next;
        }
        while(head2!=NULL)
        {
            ptr->next=head2;
            ptr=ptr->next;
            head2=head2->next;
        }
        return temp->next;
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) 
    {
        if (lists.empty())      return NULL;
        
        int n=lists.size();
        ListNode* head=lists[0];
        ListNode* dummy=head;
        for(int i=1;i<n;i++)
        {
            ListNode* first=lists[i];
            head=merge(head,first);
        }
        return head;
    }
};

//BRUTE: 
class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) 
    {
        int n=lists.size();
        vector<int>arr;
        for(int i=0;i<n;i++)
        {
            ListNode* temp=lists[i];
            while(temp!=NULL)
            {
                arr.push_back(temp->val);
                temp=temp->next;
            }
        }
        sort(arr.begin(),arr.end());
        ListNode* head=new ListNode(1000005);
        ListNode* dummy=head;
        int m=arr.size();
        for(int i=0;i<m;i++)
        {
            dummy->next= new ListNode(arr[i]);
            dummy=dummy->next;
        }
        return head->next;
    }
};