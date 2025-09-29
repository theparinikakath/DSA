class Solution {
public:
    int getState(int a,int b)
    {
        int parity_a=a%2;
        int parity_b=b%2; //parity means odd or even

        if(parity_a==0 && parity_b==0)          return 0;
        else if(parity_a==0 && parity_b==1)     return 1;
        else if(parity_a==1 && parity_b==0)     return 2;
        else                                    return 3;
    }
    int maxDifference(string s, int k) {
        int n=s.size();
        int diff=INT_MIN;

        //trying all possible chars that can appear in string s
        for(char a='0';a<='4';a++)
        {
            for(char b='0';b<='4';b++)
            {
                if(a==b)    continue;
                //prefix sum array- stores smallest val of count_a-count_b
                vector<int>prefix(4,INT_MAX);

                int count_a=0,count_b=0;//till index r
                int prev_a=0,prev_b=0; //till index l
                int left=-1,right=0;
                while(right<n)
                {
                    if(s[right]==a)     count_a+=1;
                    else                count_a+=0;
                    if(s[right]==b)     count_b+=1;
                    else                count_b+=0;

                    while(right-left>=k && count_b-prev_b>=2 && count_a-prev_a>=1)
                    {
                        int leftState=getState(prev_a,prev_b);
                        prefix[leftState]=min(prefix[leftState],prev_a-prev_b);
                        left++;
                        if(s[left]==a)  prev_a+=1;
                        else            prev_a+=0;
                        if(s[left]==b)  prev_b+=1;
                        else            prev_b+=0;
                    }
                    int rightState=getState(count_a,count_b);
                    int bestLeftState=rightState ^ 2;
                    int bestMinDiffOnLeft=prefix[bestLeftState];

                    if(bestMinDiffOnLeft != INT_MAX)
                        diff=max(diff,(count_a-count_b)-bestMinDiffOnLeft);
                    
                    right++;
                }
            }
        }
        return diff;
    }
};