/*
You are given an m x n grid where each cell can have one of three values:

0 representing an empty cell,
1 representing a fresh orange, or
2 representing a rotten orange.
Every minute, any fresh orange that is 4-directionally adjacent to a rotten 
orange becomes rotten.

Return the minimum number of minutes that must elapse until no cell has a 
fresh orange. If this is impossible, return -1.

 

Example 1:


Input:
vector<vector<int>> grid = {{2, 1, 1}, {1, 1, 0}, {0, 1, 1}};

Output: 4
Example 2:

Input:
vector<vector<int>> grid = {{2, 1, 1}, {0, 1, 1}, {1, 0, 1}};

Output: -1
Explanation: The orange in the bottom left corner (row 2, column 0) is never 
rotten, because rotting only happens 4-directionally.
Example 3:

Input:
vector<vector<int>> grid = {{0, 2}};

Output: 0
Explanation: Since there are already no fresh oranges at minute 0, the answer 
is just 0.
*/
#include<bits/stdc++.h>
using namespace std;
class Solution
{
    public:
    int rottingOranges(vector<vector<int>>& grid)
    {
        queue<pair<int,int>>q;
        int dr[]={-1,0,1,0};int dc[]={0,1,0,-1};
        int count=0,fresh=0;
        for(int i=0;i<grid.size();i++)
        {
            for(int j=0;j<grid[0].size();j++)
            {
                if(grid[i][j]==1) fresh++;
                else if(grid[i][j]==2) q.push({i,j});
            }
        }
        while(!q.empty())
        {
            int size=q.size();
            bool rottenThisMinute=false;
            for(int i=0;i<size;i++)
            {
                auto curr=q.front();q.pop();
                int row=curr.first,col=curr.second;
                for(int k=0;k<4;k++)
                {
                    int nr=row+dr[k],nc=col+dc[k];
                    if(nr<0 || nr>=grid.size() || nc<0 || nc>=grid[0].size()) continue;
                    if(grid[nr][nc]==1)
                    {
                        grid[nr][nc]=2;
                        q.push({nr,nc});
                        rottenThisMinute=true;
                        fresh--;
                    }
                }
            }
            if(rottenThisMinute) count++;
        }
        return fresh>0?-1:count;
    }
};
int main()
{
    Solution s1;
    int n;cin>>n;
    vector<vector<int>>grid(n,vector<int>(n));
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++) cin>>grid[i][j];
    }
    cout<<s1.rottingOranges(grid);
    return 0;
}