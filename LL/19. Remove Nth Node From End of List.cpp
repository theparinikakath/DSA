class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* slow=head,*fast=head;
        for(int i=0;i<n;i++)//reach just before the nth node
        {
            if(fast==NULL)  return head;
            fast=fast->next;
        }
        if(fast==NULL) //special edge case for del head
        {
            ListNode* temp=head;
            head=head->next;
            delete temp;
            return head;
        }
        while(fast->next!=NULL)
        {
            slow=slow->next;
            fast=fast->next;
        }
        ListNode* temp=slow->next;
        slow->next=temp->next;
        delete temp;
        return head;
    }
};