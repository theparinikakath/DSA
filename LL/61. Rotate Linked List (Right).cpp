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
    ListNode* rotateRight(ListNode* head, int k) {
        if(k==0 ||!head ||!head->next)
            return head;
        ListNode* tail=head;
        int c=1;
        while(tail->next!=NULL)
        {
            tail=tail->next;
            c++;//count of nodes
        }
        k=k%c; //if k>=c
        if(k==0)    return head;
        tail->next=head; //make it a circular LL
        ListNode* newHead=head;
        for(int i=1;i<c-k;i++)
        {
            newHead=newHead->next;
        }
        head=newHead->next;
        newHead->next=NULL;
        return head;
    }
};