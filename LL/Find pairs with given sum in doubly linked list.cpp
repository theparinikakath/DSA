class Solution 
{
  public:
    vector<pair<int, int>> findPairsWithGivenSum(Node *head, int k) 
    {
        vector<pair<int, int>> ans;
        Node* left=head;
        Node* right=head;
        while(right->next!=NULL)
            right=right->next;
            
        while(left->data < right->data)
        {
            int sum=left->data+right->data;
            if(sum==k)
            {
                ans.push_back({left->data,right->data});
                left=left->next;
                right=right->prev;
            }
            else if(sum>k)
                right=right->prev;
            else
                left=left->next;
        }
        return ans;
    }
};