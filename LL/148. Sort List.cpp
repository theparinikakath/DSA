//OPTIMAL:
class Solution {
public:
    ListNode* findMid(ListNode* head)
    {
        ListNode* slow=head,*fast=head;
        while(fast->next!=NULL && fast->next->next!=NULL)
        {
            slow=slow->next;
            fast=fast->next->next;
        }
        return slow;
    }
    ListNode* merge(ListNode* head1,ListNode* head2)
    {
        ListNode* temp=new ListNode(10000007);
        ListNode* dummy=temp;
        while(head1!=NULL && head2!=NULL)
        {
            if(head1->val<head2->val)
            {
                temp->next=head1;
                temp=head1;
                head1=head1->next;
            }
            else //if equal or greater
            {
                temp->next=head2;
                temp=head2;
                head2=head2->next;
            }
        }
        if(head1!=NULL)         temp->next=head1;
        else if(head2!=NULL)    temp->next=head2;

        return dummy->next;
    }
    ListNode* sortList(ListNode* head) 
    {
        if(head==NULL || head->next==NULL)
            return head;
        ListNode* middle=findMid(head);
        ListNode* leftHead=head,*rightHead=middle->next;
        middle->next=NULL;
        leftHead=sortList(leftHead);
        rightHead=sortList(rightHead);
        return merge(leftHead,rightHead);
    }
};

//BRUTE:
class Solution {
public:
    ListNode* sortList(ListNode* head) {
        ListNode* temp=head;
        vector<int>arr;
        while(temp!=NULL)
        {
            arr.push_back(temp->val);
            temp=temp->next;
        }
        sort(arr.begin(),arr.end());

        temp=head;
        int n=arr.size();
        for(int i=0;i<n;i++)
        {
            temp->val=arr[i];
            temp=temp->next;
        }
        return head;
    }
};