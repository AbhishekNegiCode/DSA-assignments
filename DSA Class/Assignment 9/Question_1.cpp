// Question 1: Breadth First Search using an adjacency list.
// Vertices are numbered 0 to V-1. Also visit disconnected components.
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void bfs(const vector<vector<int>>& graph, int start)
{
    int n = graph.size();
    if (start < 0 || start >= n) return;
    vector<bool> visited(n, false);
    queue<int> q;
    auto visitComponent = [&](int root) {
        visited[root] = true;
        q.push(root);
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            cout << u << " ";
            for (int v : graph[u]) {
                if (!visited[v]) {
                    visited[v] = true;
                    q.push(v);
                }
            }
        }
    };
    visitComponent(start);
    for (int i = 0; i < n; i++)
        if (!visited[i]) visitComponent(i);
    cout << '\n';
}

int main()
{
    vector<vector<int>> graph = {{1, 2}, {0, 3}, {0, 4}, {1}, {2}};
    cout << "BFS: ";
    bfs(graph, 0); // 0 1 2 3 4
    return 0;
}
