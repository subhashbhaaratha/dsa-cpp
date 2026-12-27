bool isValid(vector<vector<char>>& board, int x, int y)
{
    for(int i = 0 ; i < x ; i++)
    {
        if(board[i][y] == board[x][y])
        {
            return false ;
        }
        
    }
    for(int i = x+1 ; i < 9 ; i++)
    {
        if(board[i][y] == board[x][y])
        {
            return false ;
        }
        
    }
    for(int j = 0 ; j < y ; j++)
    {
        if(board[x][j] == board[x][y])
        {
            return false ;
        }
        
    }
    for(int j = y+1 ; j < 9 ; j++)
    {
        if(board[x][j] == board[x][y])
        {
            return false ;
        }
    }
    
    
    char val = board[x][y] ;
    board[x][y] = '.' ;
    int sx = (x/3)*3 ;
    int sy = (y/3)*3 ;
    for(int r = sx ; r < sx +3 ; r++)
    {
        for(int c = sy ; c < sy + 3 ; c++)
        {
            if(board[r][c] == val)
            {
                board[x][y] = val ;
                return false ;
            }
        }
    }
    board[x][y] = val ;
    return true ;

 }


class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        
        
        for(int i = 0 ; i < 9 ; i++)
        {
            for(int j = 0 ; j < 9 ; j++)
            {
                if(board[i][j] != '.')
                {
                    if(!isValid(board, i, j))
                    return false ;
                }
            }
        }
        return true ;
    }
};