// Question 2: Depth First Search using recursion and an adjacency list.
// Vertices are numbered 0 to V-1. Also visit disconnected components.
#include <iostream>
#include <vector>
using namespace std;

void dfsVisit(const vector<vector<int>>& graph, int u, vector<bool>& visited)
{
    visited[u] = true;
    cout << u << " ";
    for (int v : graph[u])
        if (!visited[v]) dfsVisit(graph, v, visited);
}

void dfs(const vector<vector<int>>& graph, int start)
{
    int n = graph.size();
    if (start < 0 || start >= n) return;
    vector<bool> visited(n, false);
    dfsVisit(graph, start, visited);
    for (int i = 0; i < n; i++)
        if (!visited[i]) dfsVisit(graph, i, visited);
    cout << '\n';
}

int main()
{
    vector<vector<int>> graph = {{1, 2}, {0, 3}, {0, 4}, {1}, {2}};
    cout << "DFS: ";
    dfs(graph, 0); // 0 1 3 2 4
    return 0;
}
