/*Given an m x n 2D binary grid grid which represents a map of '1's (land) and '0's (water), return the number of islands.

An island is surrounded by water and is formed by connecting adjacent lands horizontally or vertically. You may assume all four edges of the grid are all surrounded by water.

 

Example 1:

Input: grid = [
  ["1","1","1","1","0"],
  ["1","1","0","1","0"],
  ["1","1","0","0","0"],
  ["0","0","0","0","0"]
]
Output: 1
Example 2:

Input: grid = [
  ["1","1","0","0","0"],
  ["1","1","0","0","0"],
  ["0","0","1","0","0"],
  ["0","0","0","1","1"]
]
Output: 3
*/
#include<bits/stdc++.h>
using namespace std;
class Solution
{
    public:
    int numIslands(vector<vector<char>>& grid)
    {

        int ans=0;
        for(int i=0;i<grid.size();i++)
        {
            for(int j=0;j<grid[0].size();j++)
            {
                if(grid[i][j]=='1'){
                    solve(grid,i,j);ans++;
                }
            }
        }
        return ans;
    }
    void solve(vector<vector<char>>& grid,int r,int c)
    {
        int dr[]={-1,0,1,0};int dc[]={0,1,0,-1};
        queue<pair<int,int>>q;
        q.push({r,c});
        grid[r][c]='0';
        while(!q.empty())
        {
            pair<int,int>curr=q.front();q.pop();
            int cr=curr.first;int cc=curr.second;
            for(int i=0;i<4;i++)
            {
                int nr=cr+dr[i];int nc=cc+dc[i];
                if(nr<0 || nr>=grid.size() || nc<0 || nc>=grid[0].size() || grid[nr][nc]=='0') continue;
                q.push({nr,nc});
                grid[nr][nc]='0';
            }
        }
    }
};
int main()
{
    Solution s1;
    int m,n;
    cin>>m>>n;
    vector<vector<char>>grid(m,vector<char>(n));
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++) cin>>grid[i][j];
    }
    cout<<s1.numIslands(grid);
    return 0;
}
