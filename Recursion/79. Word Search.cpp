class Solution {
public:
    bool dfs(vector<vector<char>>& board,string word,int i,int j,int index)
    {
        if(index==word.size())
            return true;
        
        if(i<0 || i>=board.size() || j<0 || j>=board[0].size() || board[i][j]!=word[index])
            return false;//out of bounds chk
        
        char temp=board[i][j];
        board[i][j]='*';//marking as visited
        bool found= dfs(board,word,i+1,j,index+1)||
                    dfs(board,word,i,j+1,index+1)||
                    dfs(board,word,i-1,j,index+1)||
                    dfs(board,word,i,j-1,index+1);

        board[i][j]=temp;//restore for backtracking

        return found;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int rows=board.size();
        int cols=board[0].size();
        int n=word.size();
        for(int i=0;i<rows;i++)
        {
            for(int j=0;j<cols;j++)
            {
                if(board[i][j]==word[0] && dfs(board,word,i,j,0))//finding 1st char of word and chkin for others
                    return true;
            }
        }
        return false;
    }
};