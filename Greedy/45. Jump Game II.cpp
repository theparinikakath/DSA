class Solution {
public:
    int jump(vector<int>& arr) {
        int n=arr.size();
        if(n==1)    return 0;
        int maxIndex=0,count=0,lastJump=0;
        for(int i=0;i<n-1;i++)
        {
            maxIndex=max(maxIndex,arr[i]+i);//ques guarantees that a soln def exists
            if(i==lastJump)
            {
                count+=1;
                lastJump=maxIndex;
            }
            if(lastJump>=n-1)   break;
        }
        return count;
    }
};