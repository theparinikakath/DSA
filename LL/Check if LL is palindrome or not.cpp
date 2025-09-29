//BRUTE USING EXTRA SPACE
class Solution {
public:
    bool isPalindrome(ListNode* head) {
        //ListNode* last=head;
        ListNode* temp=head;
        vector<int>arr;
        while(temp!=NULL)
        {
            arr.push_back(temp->val);
            temp=temp->next;
        }
        int n=arr.size();
        for(int j=0;j<n/2;j++)
        {
            if(arr[j]!=arr[n-j-1])
                return false;
        }
        return true;      
    }
};

//OPTIMAL
class Solution {
public:
    bool isPalindrome(ListNode* head) {
        ListNode* prev=NULL;
        ListNode* last=head;

        int n=0;
        ListNode* slow=head;
        ListNode* fast=head;
        while(last!=NULL)//to count no of nodes
        {
            n++;
            last=last->next;
        }
        last=head;
        while(fast!=nullptr && fast->next!=nullptr)//to find middle of LL
        {
            slow=slow->next;
            fast=fast=fast->next->next;
        }
        //mid of ll is slow
        while(slow!=NULL)//reverse the 2nd part of LL
        {
            ListNode* front=slow->next;
            slow->next=prev;
            prev=slow;
            slow=front;
        }
        for(int i=0;i<n/2;i++)//comparison
        {
            if(last->val!=prev->val)
                return false;
            else{
                last=last->next;
                prev=prev->next;

            }
        }
        return true;
    }
};