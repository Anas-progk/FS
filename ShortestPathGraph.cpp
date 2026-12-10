/*
Given an unweighted graph, a source vertex S and destination vertex D, find the minimum number of edges required to reach D from S.

Example:
5 5
0 1
0 2
1 3
2 3
3 4

Source = 0
Destination = 4


Output:
3


Expected concepts: BFS, Queue, distance array.
*/
#include<bits/stdc++.h>
using namespace std;
class Solution 
{
    public:
    void addEdge(int u,int w,vector<vector<int>>& graph)
    {
        graph[w][u]=1;graph[u][w]=1;
    }
    int minEdges(vector<vector<int>>& graph,int src,int dest)
    {
        queue<int>q;
        q.push(src);
        vector<bool>visited(graph.size(),false);
        vector<int>dist(graph.size(),INT_MAX);
        visited[src]=true;dist[src]=0;
        while(!q.empty())
        {
            auto cur=q.front();q.pop();
            for(int next=0;next<graph.size();next++)    
            {
                if(graph[cur][next]==0) continue;
                if(!visited[next]) 
                {
                    q.push(next);
                    visited[next]=true;
                    dist[next]=dist[cur]+1;
                }
            }
        }
        return dist[dest];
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
    int x,y;
    cin>>x>>y;
    cout<<s1.minEdges(graph,x,y);
    return 0;
}