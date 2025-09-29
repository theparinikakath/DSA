//OPTIMAL
class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {
        if (head==NULL || head->next==NULL) //base case
        {
            return nullptr;
        }
        //finding the middle of sll
        ListNode* slow=head;
        ListNode* fast=head;
        ListNode* prev=nullptr;
        while(fast!=nullptr && fast->next!=nullptr)
        {
            prev=slow;
            slow=slow->next;
            fast=fast->next->next;
        }
        //slow= middle
        prev->next=slow->next;//temp->next=temp->next->next;
        delete slow;
        return head;

    }
};