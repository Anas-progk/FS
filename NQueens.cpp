/*
The n-queens puzzle is the problem of placing n queens on an n x n chessboard such 
that no two queens attack each other.

Given an integer n, return all distinct solutions to the n-queens puzzle. You may 
return the answer in any order.

Each solution contains a distinct board configuration of the n-queens' placement, 
where 'Q' and '.' both indicate a queen and an empty space, respectively.

 

Example 1:


Input:
int n = 4;

Output: [[".Q..","...Q","Q...","..Q."],["..Q.","Q...","...Q",".Q.."]]
Explanation: There exist two distinct solutions to the 4-queens puzzle as shown above
Example 2:

Input:
int n = 1;

Output: [["Q"]]
 

Constraints:

1 <= n <= 9
*/
#include<bits/stdc++.h>
using namespace std;
class Solution
{
    public:
    vector<vector<string>>ans;
    vector<vector<string>> solveNQueens(int n)
    {
        ans.clear();
        vector<string> board(n, string(n, '.'));
        solve(0, board);
        return ans;
    }
    void solve(int row, vector<string>& board)
    {
        const int n = static_cast<int>(board.size());
        if(row == n)
        {
            ans.push_back(board);
            return;
        }
        for(int i = 0; i < n; i++)
        {
            if(isSafe(row, i, board))
            {
                board[row][i] = 'Q';
                solve(row + 1, board);
                board[row][i] = '.';
            }
        }
    }
    bool isSafe(int r, int c, vector<string>& board)
    {
        const int n = static_cast<int>(board.size());
        int dr = r;
        int dc = c;
        while(dr >= 0 && dc >= 0)
        {
            if(board[dr][dc] == 'Q') return false;
            dr--;
            dc--;
        }
        dr = r;
        while(dr >= 0)
        {
            if(board[dr][c] == 'Q') return false;
            dr--;
        }
        dr = r;
        dc = c;
        while(dr >= 0 && dc < n)
        {
            if(board[dr][dc] == 'Q') return false;
            dr--;
            dc++;
        }
        return true;
    }
};
int main()
{
    Solution s1;
    int n;cin>>n;
    vector<vector<string>>res=s1.solveNQueens(n);
    for(auto x:res)
    {
        for(string y:x) cout<<y<<" ";
        cout<<endl;
    }
    return 0;
}