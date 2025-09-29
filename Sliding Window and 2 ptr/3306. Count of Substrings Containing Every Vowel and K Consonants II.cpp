//OPTIMAL
class Solution {
public:
    long long ans(string arr, int k)
    {
        int n=arr.size();
        long long count=0;
        int left=0,right=0;
        unordered_map<char,int>mp;
        int conso=0;
        while(right<n)
        {
            char c=arr[right];
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
                mp[c]++;
            else conso++;

            //for shrinking the window size
            while(conso>=k && mp.size() == 5 && left<=right )
            {
                count+=(n-right);
                char ch=arr[left];
                if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u'){
                    mp[ch]--;
                    if (mp[ch] == 0) 
                        mp.erase(ch);
                }
                else    conso--;
                left++;
            }
            right++;
        }
        return count;
    }
    long long countOfSubstrings(string arr, int k) {
        return ans(arr,k)-ans(arr,k+1);
    }
};

//BRUTE: TLE
class Solution {
public:
    long long countOfSubstrings(string arr, int k) {
        int n=arr.size();
        int count=0;
        for(int i=0;i<n;i++)
        {
            int vowels[5]={0};
            int conso=0;
            for(int j=i;j<n;j++)
            {
                if(arr[j]=='a') vowels[0]++;
                else if(arr[j]=='e') vowels[1]++;
                else if(arr[j]=='o') vowels[2]++;
                else if(arr[j]=='i') vowels[3]++;
                else if(arr[j]=='u') vowels[4]++;
                else conso++;
                bool Vcount=true;
                for(int i=0;i<5;i++)
                {
                    if(vowels[i]==0)
                    {
                        Vcount=false;
                        break;
                    }
                }
                if(Vcount && conso==k)
                    count++;
            }
        }
        return count;
    }
};