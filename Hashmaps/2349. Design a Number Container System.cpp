class NumberContainers {
public:
    unordered_map<int,int>mp; //index->number
    map<int,set<int>>sorted_mp; //number->sorted indices
    NumberContainers() {}
    
    void change(int index, int number) {
        if(mp.count(index))
        {
            int oldNo=mp[index];
            sorted_mp[oldNo].erase(index);
            if(sorted_mp[oldNo].empty())
                sorted_mp.erase(oldNo);
        }
        mp[index]=number;
        sorted_mp[number].insert(index);
    }
    
    int find(int number) {
        if(sorted_mp.count(number)!=0 && !sorted_mp[number].empty())
            return *sorted_mp[number].begin(); //as there can be multiple entries for same no
        return -1;
    }
};

/**
 * Your NumberContainers object will be instantiated and called as such:
 * NumberContainers* obj = new NumberContainers();
 * obj->change(index,number);
 * int param_2 = obj->find(number);
 */