//OPTIMAL:
class Solution {
public:
    int numberOfSubstrings(string arr) {
        int n=arr.size();
        int count=0;
        int left=0,right=0;
        int freq[3]={0,0,0};
        while(right<n)
        {
            freq[arr[right]-'a']++;
            while(freq[0]>0 && freq[1]>0 && freq[2]>0)
            {
                count+=n-right;
                freq[arr[left]-'a']--;
                left++;
            }
            right++;
        }
        return count;
    }
};

//BRUTE: TLE
class Solution {
public:
    int numberOfSubstrings(string arr) {
        int n=arr.size();
        int count=0;
        for(int j=0;j<n;j++)
        {
            int a=0,b=0,c=0;
            for(int i=j;i<n;i++)
            {
                if(arr[i]=='a') a++;
                else if(arr[i]=='b')    b++;
                else    c++;
                if(a>0 && b>0 && c>0)
                    count++;
            }
        }
        return count;
    }
};