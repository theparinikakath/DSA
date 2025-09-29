class Spreadsheet {
public:
    vector<vector<int>> arr;
    Spreadsheet(int n) {
        arr=vector<vector<int>>(n,vector<int>(26,0));
    }
    
    void setCell(string cell, int value) {
        if (cell.empty() || !isalpha(cell[0])) return;
        char c=cell[0];
        int num=0;
        for(int i=1;i<cell.size();i++)
            {
                if (!isdigit(cell[i])) return;
                num=10*num+(cell[i]-'0');
            }
        if (num - 1 >= arr.size() || num - 1 < 0) return;
        arr[num-1][c-'A']=value;
    }
    
    void resetCell(string cell) {
        if (cell.empty() || !isalpha(cell[0])) return;
        char c=cell[0];
        int num=0;
        for(int i=1;i<cell.size();i++)
            {
                if (!isdigit(cell[i])) return;
                num=10*num+(cell[i]-'0');
            }
        if (num - 1 >= arr.size() || num - 1 < 0) return;
        arr[num-1][c-'A']=0;
    }
    
    int getValue(string formula) {
        if (formula.empty() || formula[0] != '=') return 0;
        formula = formula.substr(1); // to remove =
        
        size_t plusPos = formula.find('+');
        if (plusPos == string::npos) return 0;
        
        string a = formula.substr(0, plusPos);// 0 to +
        string b = formula.substr(plusPos + 1);//after + till last
        
        int valA=0,valB=0;

        if(isalpha(a[0]))
        {
            char c1=a[0];
            int c11;
            if(a.size()>1)
                c11=stoi(a.substr(1));
            else c11=-1;
            if (c11 - 1 >= 0 && c11 - 1 < arr.size())
                valA = arr[c11 - 1][c1 - 'A'];
        }
        else{
            try{
                valA=stoi(a);
            }
                catch(...){ return 0;}
        }
        if(isalpha(b[0]))
        {
            char c2=b[0];
            int c22;
            if(b.size()>1)
                c22=stoi(b.substr(1));
            else c22=-1;
            if (c22 - 1 >= 0 && c22 - 1 < arr.size())
                valB = arr[c22 - 1][c2 - 'A'];
        }
        else{
            try{
                valB=stoi(b);
            }
                catch(...){ return 0;}
        }
        return valA+valB;
        // char c1=a[0],c2=b[0];//letters
        // int c11 = (a.size() > 1) ? stoi(a.substr(1)) : -1;
        // int c22 = (b.size() > 1) ? stoi(b.substr(1)) : -1;
        
        // if (c11 - 1 >= arr.size() || c22 - 1 >= arr.size() || c11 - 1 < 0 || c22 - 1 < 0)
        //     return 0;
        // return arr[c11-1][c1-'A']+arr[c22-1][c2-'A'];
    }
};

/**
 * Your Spreadsheet object will be instantiated and called as such:
 * Spreadsheet* obj = new Spreadsheet(rows);
 * obj->setCell(cell,value);
 * obj->resetCell(cell);
 * int param_3 = obj->getValue(formula);
 */