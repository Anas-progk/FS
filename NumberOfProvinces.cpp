/*
You are given an adjacency matrix representing connections between 
cities. Find the number of provinces (connected groups of cities).

Example:
[[1,1,0],
 [1,1,0],
 [0,0,1]]

Output: 2


Tests: DFS/BFS using an adjacency matrix, connected components.
*/
#include<bits/stdc++.h>
using namespace std;
class Solution
{
    public:
    int findCircleNum(vector<vector<int>>& isConnected)
    {
     int n=isConnected.size(),count=0;
     vector<bool>visited(n,false);
     for(int i=0;i<n;i++)
     {
        if(!visited[i])
        {
            count++;
            dfs(isConnected,visited,i);
        }
     }
     return count;
    }
    void dfs(vector<vector<int>>& isConnected,vector<bool>& visited,int node)
    {
        visited[node]=true;
        for(int next=0;next<isConnected.size();next++)
        {
            if(isConnected[node][next]==1 && !visited[next])
            {
                dfs(isConnected,visited,next);
            }
        }
    }
};
int main()
{
    Solution s1;
    int n;cin>>n;
    vector<vector<int>>isConnected(n,vector<int>(n));
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++) cin>>isConnected[i][j];
    }
    cout<<s1.findCircleNum(isConnected);
    return 0;
}