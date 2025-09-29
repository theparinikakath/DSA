class Solution {
public:
    ListNode* oddEvenList(ListNode* head) 
    {
        if(head==NULL)  return NULL;
        else if(head->next==NULL)   return head;
        
        ListNode* temp=head;
        ListNode* slow=head,*fast=head;

        ListNode* even=head;
        if(head->next!=NULL)    even=head->next;

        while(slow->next!=NULL && slow->next->next!=NULL)
        {
            slow=slow->next;
            fast=slow->next;
            
            temp->next=fast;
            slow->next=fast->next;
            fast->next=slow;//even
            temp=fast;
        }
        fast->next=even;
        return head;
    }
};