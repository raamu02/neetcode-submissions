class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<int> rows(10);
        vector<int> col(10);
        vector<int> mini1(10);
        vector<int>mini2(10);
        vector<int>mini3(10);

        for(int i=0;i<9;i++)
        {
            vector<int> rows(10);
            vector<int> col(10);

            if(i%3==0)
            {
                mini1.assign(10,0);
                mini2.assign(10,0);
                mini3.assign(10,0);
            }

            for(int j=0;j<9;j++)
            {
                if(board[i][j]!='.'){
                if(!rows[board[i][j]-'0'])
                {
                    rows[board[i][j]-'0']=1;
                }
                else return false;
                }

                if(board[j][i]!='.'){
                if(!col[board[j][i]-'0'])
                {
                    col[board[j][i]-'0']=1;
                }
                else return false;
                }
                if(board[i][j]!='.'){
                if(j<3)
                {
                    if(!mini1[board[i][j]-'0'])
                    {
                        mini1[board[i][j]-'0']=1;
                    }
                    else return false;
                }
                else if(j>=3 && j<6)
                {
                    if(!mini2[board[i][j]-'0'])
                    {
                        mini2[board[i][j]-'0']=1;
                    }
                    else return false;
                }
                else
                {
                    if(!mini3[board[i][j]-'0'])
                    {
                        mini3[board[i][j]-'0']=1;
                    }
                    else return false;
                }
                }
            }

        }
        return true;
    }
};
