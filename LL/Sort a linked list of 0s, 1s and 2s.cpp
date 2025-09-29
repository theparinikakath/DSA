//OPTIMAL:
class Solution {
  public:
    Node* segregate(Node* head) 
    {
        Node* curr=head;
        
        Node* zero=new Node(-1); //heads
        Node* one=new Node(-1);
        Node* two=new Node(-1);
        
        Node* z=zero; //tails
        Node* o=one;
        Node* t=two;
        while(curr!=NULL)
        {
            if(curr->data==0){
                z->next=curr;
                z=z->next;
            }
            else if(curr->data==1){
                o->next=curr;
                o=o->next;
            }
            else{
                t->next=curr;
                t=t->next;
            }
            curr=curr->next;
        }
        
        if(one->next)
            z->next=one->next;
        else
            z->next=two->next;
        
        o->next=two->next;
        t->next=NULL;
        
        Node* newHead=new Node(-1);
        if(zero->next)
            newHead=zero->next;
        else if(one->next)
            newHead=one->next;
        else
            newHead=two->next;
        
        delete zero;
        delete one;
        delete two;
        
        return newHead;
    }
};


//BRUTE:
class Solution {
  public:
    Node* segregate(Node* head) 
    {
        Node* temp=head;
        int zero=0,one=0,two=0;
        while(temp!=NULL)
        {
            if(temp->data==0)
                zero++;
            else if(temp->data==1)
                one++;
            else
                two++;
            temp=temp->next;
        }
        temp=head;
        while(zero>0)
        {
            temp->data=0;
            temp=temp->next;
            zero--;
        }
        while(one>0)
        {
            temp->data=1;
            temp=temp->next;
            one--;
        }
        while(two>0)
        {
            temp->data=2;
            temp=temp->next;
            two--;
        }
        return head;
    }
};