//OPTIMAL:
/* 
struct Node{
    int data;
    struct Node * next;
    struct Node * bottom;

    Node(int x){
        data = x;
        next = NULL;
        bottom = NULL;
    }
};
*/
class Solution 
{
    Node* merge(Node* head1, Node* head2)
    {
        Node* temp=new Node(-1); //see acc to constraint
        Node* ptr=temp;
        while(head1!=NULL && head2!=NULL)
        {
            if(head1->data<=head2->data)
            {
                ptr->bottom=head1;
                ptr=head1;
                head1=head1->bottom;
            }
            else
            {
                ptr->bottom=head2;
                ptr=head2;
                head2=head2->bottom;
            }
        }
        while(head1!=NULL)
        {
            ptr->bottom=head1;
            ptr=head1;
            head1=head1->bottom;
        }
        while(head2!=NULL)
        {
            ptr->bottom=head2;
            ptr=head2;
            head2=head2->bottom;
        }
        return temp->bottom;
    }
    public:
    Node *flatten(Node *head) 
    {
        if(head==NULL || head->next==NULL)  return head;
        Node* newHead=flatten(head->next);
        head=merge(head,newHead);
        return head;
    }
};

//MY APPROACH:
/* 
struct Node{
    int data;
    struct Node * next;
    struct Node * bottom;

    Node(int x){
        data = x;
        next = NULL;
        bottom = NULL;
    }
};
*/
class Solution {
    Node* findMiddle(Node* head)
    {
        Node* slow=head,*fast=head->bottom; //VERY IMP TO CHANGE FAST HERE!
        while(fast!=NULL && fast->bottom!=NULL)
        {
            slow=slow->bottom;
            fast=fast->bottom->bottom;
        }
        return slow;
    }
    Node* merge(Node* head1, Node* head2)
    {
        Node* temp=new Node(-1); //see acc to constraint
        Node* ptr=temp;
        while(head1!=NULL && head2!=NULL)
        {
            if(head1->data<=head2->data)
            {
                ptr->bottom=head1;
                ptr=head1;
                head1=head1->bottom;
            }
            else
            {
                ptr->bottom=head2;
                ptr=head2;
                head2=head2->bottom;
            }
        }
        while(head1!=NULL)
        {
            ptr->bottom=head1;
            ptr=head1;
            head1=head1->bottom;
        }
        while(head2!=NULL)
        {
            ptr->bottom=head2;
            ptr=head2;
            head2=head2->bottom;
        }
        return temp->bottom;
    }
    Node* sortLL(Node* head)
    {
        if(head==NULL || head->bottom==NULL)
            return head; //already sorted
        Node* mid=findMiddle(head);
        Node* head1=head,*head2=mid->bottom;
        mid->bottom=NULL; //its the tail of the 1st LL now
        head1=sortLL(head1);
        head2=sortLL(head2);
        return merge(head1,head2);
    }
  public:
    Node *flatten(Node *head) 
    {
        Node* newNode=new Node(-1);
        Node* dummy=newNode;
        Node* temp=head;
        //1. first remove the next nodes to attach them in bw the bottom nodes
        while(temp!=NULL)
        {
            Node* child=temp;
            while(child!=NULL)
            {
                dummy->bottom=child;
                dummy=dummy->bottom;
                child=child->bottom; //reaches the last child
            }
            temp=temp->next;
        }
        dummy->bottom=NULL;
        //2. sort the LL simply now
        return sortLL(newNode->bottom);
    }
};