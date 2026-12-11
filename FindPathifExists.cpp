/*
There is a bi-directional graph with n vertices, where each vertex is labeled from 0 to n - 1 
(inclusive). The edges in the graph are represented as a 2D integer array edges, where each 
edges[i] = [ui, vi] denotes a bi-directional edge between vertex ui and vertex vi. Every 
vertex pair is connected by at most one edge, and no vertex has an edge to itself.

You want to determine if there is a valid path that exists from vertex source to vertex destination.

Given edges and the integers n, source, and destination, return true if there is a valid path from 
source to destination, or false otherwise.

 

Example 1:


Input: n = 3, edges = [[0,1],[1,2],[2,0]], source = 0, destination = 2
Output: true
Explanation: There are two paths from vertex 0 to vertex 2:
- 0 → 1 → 2
- 0 → 2
Example 2:


Input: n = 6, edges = [[0,1],[0,2],[3,5],[5,4],[4,3]], source = 0, destination = 5
Output: false
Explanation: There is no path from vertex 0 to vertex 5.
*/
#include<bits/stdc++.h>
using namespace std;
class Solution
{
    public:
    bool validPath(int n,vector<vector<int>>& edges,int src,int dest)
    {
        vector<vector<int>>adj(n);
        vector<bool>visited(n,0);
        for(auto edge:edges)
        {
            int u=edge[0],v=edge[1];
            adj[v].push_back(u);adj[u].push_back(v);
        }
        queue<int>q;
        visited[src]=1;
        q.push(src);
        while(!q.empty())
        {
            int node=q.front();q.pop();
            if(node==dest) return true;
            for(auto neighbor:adj[node])
            {
                if(visited[neighbor]) continue;
                visited[neighbor]=true;
                q.push(neighbor);
            }
        }
        return false;
    }
};
int main()
{
    Solution s1;
    int n,e;cin>>n>>e;
    vector<vector<int>>edges(e,vector<int>(2));
    for(int i=0;i<e;i++)
    {
        for(int j=0;j<2;j++) cin>>edges[i][j];
    }
    int src,dest;cin>>src>>dest;
    cout<<s1.validPath(n,edges,src,dest);
    return 0;
}