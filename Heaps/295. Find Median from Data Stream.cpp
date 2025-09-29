//OPTIMAL:
class MedianFinder {
public:
    double med;
    priority_queue<int,vector<int>,less<int>>pq_mini;
    priority_queue<int,vector<int>,greater<int>>pq_maxi;
    
    MedianFinder() {
        med=0;
    }
    
    void addNum(int num) 
    {
        //insert into heaps
        if(pq_maxi.empty() || num>=pq_maxi.top())
            pq_maxi.push(num);
        else
            pq_mini.push(num);

        //balance the heaps
        if(pq_maxi.size()>pq_mini.size()+1){
            pq_mini.push(pq_maxi.top());
            pq_maxi.pop();
        }
        else if(pq_mini.size()>pq_maxi.size())
        {
            pq_maxi.push(pq_mini.top());
            pq_mini.pop();
        }
        
        //finding median
        if(pq_maxi.size()==pq_mini.size())
            med=(pq_maxi.top()+pq_mini.top())/2.0;
        else
            med=pq_maxi.top();
    }
    
    double findMedian() {
        return med;
    }
};
/* NOTE:
//the purpose of priority queue is clear from here..
//in arrays when we called addNum fn the arr had to
//be sorted again and again but in pq no need to sort
//thus this ques will be optimally solved by pq
*/

//BRUTE: TLE -- USING SIMPLE ARRAYS
class MedianFinder {
public:
    double med;
    vector<int> arr;
    MedianFinder() {
        med=0;
    }
    
    void addNum(int num) {
        arr.push_back(num);
        sort(arr.begin(),arr.end());
        int n=arr.size();
        if(n%2==1)
            med=arr[n/2];
        else
            med=(arr[n/2-1]+arr[n/2])/2.0;
    }
    
    double findMedian() {
        return med;
    }
};