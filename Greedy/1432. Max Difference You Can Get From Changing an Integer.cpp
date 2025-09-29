class Solution {
public:
    int maxDiff(int num) {
        string maxi=to_string(num);
        string mini=to_string(num);
        int n=maxi.size();

        char replaceMax=' ',replaceMin=' ';

        //for max
        for(int i=0;i<n;i++)
        {
            if(maxi[i]!='9'){
                replaceMax=maxi[i];
                break;
            }
        }
        for(int i=0;i<n;i++)
        {
            if(maxi[i]==replaceMax)
                maxi[i]='9';
        }
        
        //for min
        if(mini[0]!='1')
        {
            replaceMin=mini[0];
            for(int i=0;i<n;i++)
            {
                if(mini[i]==replaceMin)
                    mini[i]='1';
            }
        }
        else
        {
            for(int i=1;i<n;i++)
            {
                if(mini[i]!='0' && mini[i]!='1')
                {
                    replaceMin=mini[i];
                    break;
                }
            }
            for(int i=0;i<n;i++)
            {
                if(mini[i]==replaceMin)
                    mini[i]='0';
            }
        }

        int maximum=stoi(maxi);
        int minimum=stoi(mini); 
        cout<<"max="<<maximum<<" min="<<minimum<<endl;
        return maximum-minimum;
    }
};