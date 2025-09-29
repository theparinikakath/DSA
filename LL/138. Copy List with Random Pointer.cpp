/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if (head == NULL) 
            return NULL;
        Node* temp=head;
        Node* copyNode;
        //INSERT COPY DATA IN MIDDLE OF ACTUAL DATA LIST
        while(temp!=NULL) 
        {
            copyNode=new Node(temp->val);
            copyNode->next=temp->next;
            temp->next=copyNode;
            //temp=temp->next->next;
            temp=copyNode->next;
        }
        //CONNECT THE RANDOM POINTERS IN COPY DATA LIST
        temp=head;
        while(temp!=NULL)
        {
            if (temp->random != NULL) 
            {
                temp->next->random = temp->random->next;
            } 
            else 
            {
            temp->next->random = NULL;
            }
            temp=temp->next->next;
        }
        //CREATE A DUMMY NODE TO CONNECT THE COPY DATA LIST WITH EACH OTHER
        //AND RECOVER THE ORIGINAL LIST ITEMS BY CONNECTING THEM WITH EACH OTHER
        //THUS THE 2 LISTS GET SEPARATED 
        //AND NOW WE OBTAIN THE FINAL COPY LIST
        Node* dNode=new Node(-1);
        Node* res;
        res=dNode;
        temp=head;
        while(temp!=NULL)
        {
            res->next=temp->next;
            temp->next=temp->next->next;
            //NORMAL TRAVERSING
            //CONNECT ALL FINAL COPY LIST NODES
            res=res->next;
            //CONNECT ALL ORIGINAL DATA LIST ITEMS BACK WITH EACH OTHER
            temp=temp->next;
        }
        return dNode->next;
    }
};