//OPTIMAL -- Use 2 pointer
class Solution {
public:
    vector<int> minOperations(string boxes) {
        int n=boxes.size();
        vector<int>ans(n,0);
        int countLeft=0,countRight=0,movesLeft=0,movesRight=0;
        for(int i=0;i<n;i++)
        {
            //left pass
            ans[i]+=movesLeft;
            countLeft+=boxes[i]-'0';
            movesLeft+=countLeft;
            //right pass
            int j=n-i-1;
            ans[j]+=movesRight;
            countRight+=boxes[j]-'0'; //if boxes[j]==1 returns 1 n vice versa
            movesRight+=countRight;
        }
        return ans;
    }
};

//BRUTE
class Solution {
public:
    vector<int> minOperations(string boxes) {
        int n=boxes.size();
        vector<int>ans;
        for(int i=0;i<n;i++)
        {
            int count=0;
            for(int j=0;j<n;j++)
            {
                if(boxes[j]=='1')
                {
                    count+=abs(j-i);
                }
            }
            ans.push_back(count);
        }
        return ans;
    }
};