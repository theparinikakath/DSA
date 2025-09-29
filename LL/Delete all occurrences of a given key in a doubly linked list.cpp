class Solution {
  public:
    void deleteAllOccurOfX(struct Node** head, int x) 
    {
        struct Node* temp=*head;
        struct Node* nextNode=NULL, *prevNode=NULL;
        while(temp!=NULL) 
        {
            if(temp->data==x)
            {
                prevNode=temp->prev;
                nextNode=temp->next;
                if(prevNode==NULL) //head
                {
                    *head=temp->next;
                    temp->next->prev=NULL;
                }
                else if(nextNode==NULL)
                {
                    temp->prev->next=NULL;
                }
                else //if any middle node
                {
                    temp->prev->next=temp->next;
                    temp->next->prev=temp->prev;
                }
            }
            temp=temp->next;
        }
    }
};