//OPTIMAL -- accepted in LC
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* reverse(ListNode* head)
    {
        if(head==NULL)  return NULL;
        ListNode* curr=head,*prev=NULL,*next=NULL;
        while(curr!=NULL)
        {
            next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }
        return prev; //as curr will become NULL at last
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        if (!head || k == 1) return head;
        int n=0;
        ListNode* curr=head;
        while(curr!=NULL)
        {
            n++;//to count nodes
            curr=curr->next;
        }
        if(n<k)     return head;
        
    
        ListNode* dummy=new ListNode(-1);
        dummy->next=head;
        ListNode* groupHead=head,*groupTail=head,*prevGroupTail=dummy;
        while(n>=k)
        {
            for(int i=1;i<k;i++) //each grp of k separately
            {
                groupTail=groupTail->next; //(4)
            }
            ListNode* nextGroupHead=groupTail->next;//(5)
            
            groupTail->next=NULL;
            prevGroupTail->next=reverse(groupHead);
            groupHead->next=nextGroupHead;
            
            prevGroupTail=groupHead;
            groupHead=nextGroupHead;
            groupTail=nextGroupHead;
            
            n-=k;
        }
        
        
        return dummy->next;
    }
};

//BRUTE(ALMOST SAME) -- TLE (GFG)
/*
  Node is defined as
    struct node
    {
        int data;
        struct Node* next;

        Node(int x){
            data = x;
            next = NULL;
        }

    }*head;
*/

class Solution {
  public:
    Node* reverse(Node* head)
    {
        if(head==NULL)  return NULL;
        Node* curr=head,*prev=NULL,*next=NULL;
        while(curr!=NULL)
        {
            next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }
        return prev; //as curr will become NULL at last
    }
    Node* reverseKGroup(Node* head, int k) {
        if (!head || k == 1) return head;
        int n=1;//count of nodes
        Node* oldHead=head;
        while(oldHead!=NULL)
        {
            n++;
            oldHead=oldHead->next;
        }
        oldHead=head;//head of 1st list (1)
        Node* tail=head;
        while(tail->next!=NULL)
            tail=tail->next; //(8)
        int c=1;
        k=k%n; //if k>n
        Node* curr=head;//head of the rem part of the LL (5)
        while(c<k)
        {
            c++;
            curr=curr->next; //(4)
        }
        Node* temp=curr->next;
        curr->next=NULL;
        oldHead=reverse(oldHead); //1st list
        temp=reverse(temp);//rem part
        head->next=tail;
        return oldHead;
    }
};