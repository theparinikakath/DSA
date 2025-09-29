class Solution {
    struct data
    {
        int start;
        int end;
        //int index;
    };
  public:
    static bool custComparator(data a,data b)
    {
        return a.end<b.end;
        //if a is smaller then swap..as faster ending meetings shud come first
    }
    int maxMeetings(vector<int>& start, vector<int>& end) {
        int n=start.size();
        if(n<=0)    return 0;
        vector<data> arr(n);
        for(int i=0;i<n;i++)
        {
            arr[i].start=start[i];
            arr[i].end=end[i];
            //arr[i].index=i;
        }
        sort(arr.begin(),arr.end(),custComparator);//on the basis of end time
        int count=1;
        int roomFreeingTime=arr[0].end;
        for(int i=1;i<n;i++)
        {
            if(arr[i].start>roomFreeingTime)
            {
                count+=1;
                roomFreeingTime=arr[i].end;
            }
        }
        return count;
    }
};