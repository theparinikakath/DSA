vector<int> findUnion(vector<int> &a, vector<int> &b) {
        // Your code here
        // return vector with correct order of elements
        int n=a.size();
        int m=b.size();
        vector<int> arr;
        int i=0,j=0;
        while(i<n && j<m)
        {
            if(a[i]<b[j])
            {
                arr.push_back(a[i]);
                i++;
            }
            else if(a[i]>b[j])
            {
                arr.push_back(b[j]);
                j++;
            }
            else{
                //a[i]==b[j]
                arr.push_back(a[i]);
                i++;j++;
            }
        }
            while(i<n)
            {
                arr.push_back(a[i]);
                i++;
            }
            while(j<m)
            {
                arr.push_back(b[j]);
                j++;
            }
        
        return arr;
    }
};