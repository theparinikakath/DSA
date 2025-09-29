//OPTIMAL:
class Solution {
  public:
    Node* reverse(Node* head)
    {
        Node* temp=head;
        Node* prev=NULL;
        Node* front=NULL;
        while(temp!=NULL)
        {
            front=temp->next;
            temp->next=prev;
            prev=temp;
            temp=front;
        }
        return prev;
    }
    Node* addOne(Node* head) 
    {
        Node* temp=reverse(head);
        Node* curr=temp;
        int carry=1;
        while(curr!=NULL)
        {
            curr->data=curr->data+carry;
            if(curr->data/10>0)
            {
                carry=curr->data/10;
                curr->data=curr->data%10;
            }
            else carry=0;
            
            curr=curr->next;
        }
        if(carry>0)
        {
            curr=temp;
            while(curr->next!=NULL)
                curr=curr->next;
                
            Node* node=new Node(carry);
            curr->next=node;
        }
        
        curr=temp;
        temp=reverse(curr);
        
        return temp;
    }
};

//BRUTE: //HALF CODE TAKEN FROM LC 66
class Solution {
  public:
    vector<int> plusOne(vector<int>& arr) 
    {
        int n=arr.size();
        vector<int> ans(n+1,0);
        int carry=1;

        for(int i=n-1;i>=0;i--)
        {
            ans[i+1]=carry+arr[i];
            if(ans[i+1]/10>0)
            {
                carry=ans[i+1]/10;
                ans[i+1]=ans[i+1]%10;
            }
            else carry=0;
        }
        ans[0]=carry;
        if(ans[0]==0)
            ans.erase(ans.begin());
        return ans;
    }
    Node* addOne(Node* head) 
    {
        Node* temp=head;
        vector<int>arr;
        while(temp!=NULL)
        {
            arr.push_back(temp->data);
            temp=temp->next;
        }
        vector<int> ans=plusOne(arr);
        int n=ans.size();
        temp=head;
        int i=0;
        while(i<n && temp!=NULL)
        {
            temp->data=ans[i];
            i++;
            temp=temp->next;
        }
        //at the end of the above loop temp reaches NULL so 
        
        temp=head;
        while(temp->next!=NULL)
            temp=temp->next;
        
        while(i<n)
        {
            temp->next= new Node(arr[i]);
            i++;
            temp=temp->next;
        }
        
        return head;
    }
};
