/*
DFS Traversal of a Graph
Easy · Must do
Given an undirected graph with V vertices and E edges, print its DFS traversal starting from vertex 0.

Example:
V = 5
Edges:
0 1
0 2
1 3
1 4

Possible output:
0 1 3 4 2


Concepts: Adjacency list, recursion, visited array.

Remember: traversal order depends on adjacency-list ordering.
*/
#include<bits/stdc++.h>
using namespace std;
class Solution
{
    public:
    void addEdge(int u,int w,vector<vector<int>>& graph)
    {
        graph[w].push_back(u);graph[u].push_back(w);
    }
    vector<int> dfsTraversal(vector<vector<int>>& graph)
    {
        vector<bool>visited(graph.size(),false);
        vector<int>traversal;
        if(!graph.empty()) solve(graph,visited,0,traversal);
        return traversal;
    }
    void solve(vector<vector<int>>& graph,vector<bool>& visited,int src,vector<int>& traversal)
    {
        visited[src]=true;
        traversal.push_back(src);
        for(int neighbour:graph[src])
        {
            if(!visited[neighbour]) solve(graph,visited,neighbour,traversal);
        }

    }
};
int main()
{
    Solution s1;
    int v,e;cin>>v>>e;
    vector<vector<int>>graph(v,vector<int>(v));
    for(int i=0;i<e;i++)
    {
        int u,w;
        cin>>u>>w;
        s1.addEdge(u,w,graph);
    }
    vector<int>res=s1.dfsTraversal(graph);
    cout<<"dfs traversal\n";
    for(int node:res)
    {
        cout<<node<<" ";
    }
    return 0;
}
