class Solution {
public:
    bool isSafe(vector<vector<char>>& arr,int row,int col,char digit)
    {
        if(row>=9 || col>=9)    return false;
        //horizontal
        for(int i=0;i<9;i++)
        {
            if(arr[row][i]==digit)
                return false;   //if digit is found in the same row
        }
        //vertical
        for(int i=0;i<9;i++){
            if(arr[i][col]==digit)
                return false;
        }
        //in the box
        int startRow=(row/3)*3;
        int startCol=(col/3)*3;
        for(int i=startRow;i<startRow+3;i++)
        {
            for(int j=startCol;j<startCol+3;j++)
            {
                if(arr[i][j]==digit)
                    return false;
            }
        }
        return true;
    }
    bool helper(vector<vector<char>>& arr,int row,int col)
    {
        if(row==9)  return true;
        int nextRow=row,nextCol=col+1;
        if(nextCol==9)
        {
            nextRow=row+1;
            nextCol=0;
        }
        if(arr[row][col]!='.')
            return helper(arr,nextRow,nextCol);//digit already exists so dont change it
        //place the digit
        for(char i='1';i<='9';i++)
        {
            if(isSafe(arr,row,col,i))
            {
                arr[row][col]=i;
                if(helper(arr,nextRow,nextCol))
                    return true;
                arr[row][col]='.';//backtracking step
            }
        }
        return false;
    }
    void solveSudoku(vector<vector<char>>& arr) {
        helper(arr,0,0);
    }
};