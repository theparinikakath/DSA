class Solution {
  public:
    Node *removeDuplicates(struct Node *head) 
    {
        struct Node* temp=head->next;
        struct Node* nextNode=NULL, *prevNode=NULL;
        int x=head->data;
        while(temp!=NULL)
        {
            if(temp->data==x)
            {
                prevNode=temp->prev;
                nextNode=temp->next;
                if(nextNode==NULL) //if end node
                {
                    temp->prev->next=NULL;
                }
                else //if any middle node
                {
                    temp->prev->next=temp->next;
                    temp->next->prev=temp->prev;
                }
            }
            else    x=temp->data;
            
            temp=temp->next;
        }
        return head;
    }
};