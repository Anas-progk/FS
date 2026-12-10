/*
Given an undirected graph with V vertices and E edges, determine whether the graph contains a cycle.

Example:
4 4
0 1
1 2
2 3
3 0


Output:
Yes


Expected concepts: DFS, parent tracking, visited array.
*/
#include<bits/stdc++.h>
using namespace std;
class Solution
{
    public:
    void addEdge(int u,int v,vector<vector<int>>&graph)
    {
        graph[v][u]=1;
        graph[u][v]=1;
    }
    bool solve(vector<vector<int>>& graph)
    {
        vector<bool>visited(graph.size(),false);
        for(int i=0;i<graph.size();i++)
        {
           if(!visited[i]) 
           {
            if (dfs(graph,visited,i,-1)) return true;
           }
        }
        return false;
    }
    bool dfs(vector<vector<int>>& graph,vector<bool>&visited,int curr,int par)
    {
        visited[curr]=true;
        for(int nb=0;nb<graph.size();nb++)
        {
            if(graph[curr][nb]==0) continue;
            if(!visited[nb])
            {
                if(dfs(graph,visited,nb,curr)) return true;
            } 
            else if(nb !=par) return true;
        }
        return false;
    }
};
int main()
{
    Solution s1;
    int v,e;cin>>v>>e;
    vector<vector<int>>graph(v,vector<int>(v,0));
    for(int i=0;i<e;i++)
    {
        int u,w;
        cin>>u>>w; 
        s1.addEdge(u,w,graph);
    }
    cout<<(s1.solve(graph)?"yes":"no");
    return 0;
}