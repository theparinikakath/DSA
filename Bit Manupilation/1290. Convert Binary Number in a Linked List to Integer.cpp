using ll=long long;
class Solution {
public:
    int getDecimalValue(ListNode* head) {
        ll data=0;
        ListNode* temp=head;
        while(temp!=NULL)
        {
            data=data*2+temp->val;
            temp=temp->next;
        }
        return data;
    }
};