//OPTIMAL
class Solution {
public:
    int maxScore(string s) {
        int n=s.size();
        int maxscore=0;
        int leftZero=0,rightOnes=0;
        //Calculating all 1s
        for(int i=0;i<n;i++)
        {
            char c=s[i];
            if(c=='1')
                rightOnes++;
        }
        //Calc all 0s
        for(int j=0;j<n-1;j++)
        {
            char c=s[j];
            if(c=='0')
                leftZero++;
            if(c=='1')
                rightOnes--; //like maybe 100111 has total 4 ones but right contains only 3
            int score=leftZero+rightOnes;
            maxscore=max(maxscore,score);
        }
        return maxscore;
    }
};

//BRUTE:
class Solution {
public:
    int maxScore(string s) {
        int n=s.size();
        int maxscore=0;
        for(int i=1;i<n;i++)
        {
            int leftZero=0,rightOnes=0;
            for(int j=0;j<i;j++)
            {
                if(s[j]=='0')
                    leftZero++;
            }
            for(int j=i;j<n;j++)
            {
                if(s[j]=='1')
                    rightOnes++;
            }
            int score=leftZero+rightOnes;
            maxscore=max(maxscore,score);
        }
        return maxscore;
    }
};