//OPTIMAL
class Solution {
public:
    int xorAllNums(vector<int>& nums1, vector<int>& nums2) {
        int n=nums1.size();
        int m=nums2.size();
        //vector<int>ans; //ans=nums3
        int x1=0,x2=0;
        int ans=0;
        //xor all elements in arrays
        for(int i=0;i<n;i++)
            x1=x1^nums1[i];
        for(int i=0;i<m;i++)
            x2=x2^nums2[i];
        //chk for even and odd xors as all even xors cancel out and 
        //out of all odd xors 1 xor remains like 3 xor 3 xor 3 = 3 so we add that rem
        //xor to the final ans and return it
        if(nums2.size()%2!=0)
            ans=ans^x1;
        if(nums1.size()%2!=0)
            ans=ans^x2;
        return ans;
    }
};

//BRUTE -- Memory limit exceeded (MLE)
class Solution {
public:
    int xorAllNums(vector<int>& nums1, vector<int>& nums2) {
        int n=nums1.size();
        int m=nums2.size();
        vector<int>ans; //ans=nums3
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                int temp=nums1[i] ^ nums2[j];
                ans.push_back(temp);
            }
        }
        int xorr=0;
        for(int i=0;i<ans.size();i++)
        {
            xorr=xorr^ans[i];
        }
        return xorr;
    }
};