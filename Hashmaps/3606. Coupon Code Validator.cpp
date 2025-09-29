class Solution {
public:
    bool verifyCode(string code) {
        if(code.empty()) return false;
        for (char ch:code) {
            if (!((ch <= 'Z' && ch >= 'A') || (ch <= 'z' && ch >= 'a') || 
                (ch >= '0' && ch <= '9') || ch=='_'))
                return false;
        }
        return true;
    }
    bool verifyActive(bool arr)
    {
        return arr;
    }
    vector<string> validateCoupons(vector<string>& code,
                                   vector<string>& businessLine,
                                   vector<bool>& isActive) {
        int n = code.size();
        vector<string> ans;
        vector<tuple<int,string,int>>arr; //busi,code,index
        unordered_map<string,int> priority= 
        {{"electronics",0},
        {"grocery",1},
        {"pharmacy",2},
        {"restaurant",3}};

        for (int i = 0; i < n; i++) 
        {
            if(verifyActive(isActive[i]) && verifyCode(code[i]) && 
                priority.find(businessLine[i])!=priority.end()) 
            arr.push_back({priority[businessLine[i]],code[i],i});
        }
        
        sort(arr.begin(),arr.end());
        for(int i=0;i<arr.size();i++)
        {
            ans.push_back(get<1>(arr[i]));
        }
        return ans;
    }
};