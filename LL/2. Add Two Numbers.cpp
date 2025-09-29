//BETTER READABLE CODE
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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* temp1=l1,*temp2=l2;
        ListNode* dummyNode=new ListNode(); //create new ans LL
        dummyNode->next=NULL;
        ListNode* temp=dummyNode;
        int carry=0,sum=0;
        while(temp1!=NULL || temp2!=NULL || carry>0)
        {
            sum=carry;
            if(temp1!=NULL)
            {
                sum+=temp1->val;
                temp1=temp1->next;
            }
            if(temp2!=NULL)
            {
                sum+=temp2->val;
                temp2=temp2->next;
            }
            temp->next=new ListNode(sum%10);
            temp=temp->next;
            carry=sum/10;
        }
        return dummyNode->next;
    }
};

//MY CODE - NOT EASIER TO READ BUT ACCEPTED & CORRECT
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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* temp1=l1,*temp2=l2;
        ListNode* dummyNode=new ListNode(); //create new ans LL
        dummyNode->val=-1; dummyNode->next=NULL;
        ListNode* temp=dummyNode;
        int carry=0,sum=0;
        while(temp1!=NULL && temp2!=NULL)
        {
            int ans=0;
            sum=temp1->val+temp2->val;
            ans=(sum+carry)%10;
            temp->next=new ListNode();
            temp->next->val=ans;
            temp=temp->next;
            carry=(carry+sum)/10;
            temp1=temp1->next;   
            temp2=temp2->next;
        }
        while(temp1!=NULL)
        {
            //add them with carry val to the dummy LL
            int ans=0;
            sum=temp1->val;
            ans=(sum+carry)%10;
            temp->next=new ListNode();
            temp->next->val=ans;
            temp=temp->next;
            carry=(carry+sum)/10;
            temp1=temp1->next;
        }
        while(temp2!=NULL)
        {
            //add them with carry val to the dummy LL
            int ans=0;
            sum=temp2->val;
            ans=(sum+carry)%10;
            temp->next=new ListNode();
            temp->next->val=ans;
            temp=temp->next;
            carry=(carry+sum)/10;
            temp2=temp2->next;
        }
        if(carry>0)
        {
            temp->next=new ListNode();
            temp->next->val=carry;
        }
        return dummyNode->next;
    }
};