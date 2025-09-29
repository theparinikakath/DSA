class Solution {
public:
    bool isSafe(int n, int row, int col, vector<string>& board) 
    {
        for (int i = 0; i < n; i++) 
        {   //row wise- horizontal chk 
            if (board[i][col] == 'Q' ) 
                return false;
        }
         for (int i = 0; i < n; i++) 
        {   //col wise - vertical chk
            if ( board[row][i] == 'Q') 
                return false;
        }
        //left diagonal row-- and col--
        for(int i=row,j=col;i>=0 && j>=0;i--,j--)
        {
            if(board[i][j]=='Q')
                return false;
        }
        //right diagonal row-- and col++
        for(int i=row,j=col;i>=0 && j<n;i--,j++)
        {
            if(board[i][j]=='Q')
                return false;
        }
        return true;
    }
    void queens(int n, int row, vector<string>& board,vector<vector<string>>& ans) 
    {
        if (row == n) 
        {
            ans.push_back({board});
            return;
        }
        for (int col = 0; col < n; col++) 
        {
            if (isSafe(n, row, col, board)) 
            {
                board[row][col] = 'Q';
                queens(n, row + 1, board, ans);
                board[row][col] = '.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<string> board(n,string(n,'.'));
        vector<vector<string>> ans;
        queens(n,0,board,ans);
        return ans;
    }
};