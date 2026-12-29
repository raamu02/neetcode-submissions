class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<int> rows(10);
        vector<int> col(10);
        vector<vector<int>> mini1(3,vector<int>(10));

        for(int i=0;i<9;i++)
        {
            vector<int> rows(10);
            vector<int> col(10);

            if(i%3==0)
            {
                mini1.assign(3,vector<int>(10));
            }

            for(int j=0;j<9;j++)
            {
                if(board[i][j]!='.')
                {
                    if(rows[board[i][j]-'0'])
                        return false;
                    rows[board[i][j]-'0']=1;
                }

                if(board[j][i]!='.')
                {
                    if(col[board[j][i]-'0'])
                        return false;
                    col[board[j][i]-'0']=1;
                }

                if(board[i][j]!='.'){
        
                    if(mini1[j/3][board[i][j]-'0']) return false;
                    mini1[j/3][board[i][j]-'0']=1;
                    
                }
                
            }

        }
        return true;
    }
};
