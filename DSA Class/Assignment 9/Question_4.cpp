// Question 4: Dijkstra's shortest paths with a min-priority queue.
// Vertices are 0 to V-1. Edge weights must be non-negative.
#include <iostream>
#include <vector>
#include <queue>
#include <limits>
#include <functional>
#include <stdexcept>
using namespace std;

const long long INF = numeric_limits<long long>::max();
vector<long long> dijkstra(const vector<vector<pair<int, int>>>& graph, int source)
{
    int n = graph.size();
    if (source < 0 || source >= n) throw invalid_argument("Invalid source");
    for (const auto& neighbours : graph)
        for (auto [v, w] : neighbours) {
            if (v < 0 || v >= n) throw invalid_argument("Invalid vertex");
            if (w < 0) throw invalid_argument("Negative weights are not supported");
        }
    vector<long long> distance(n, INF);
    using Entry = pair<long long, int>;
    priority_queue<Entry, vector<Entry>, greater<Entry>> pq;
    distance[source] = 0;
    pq.push({0, source});
    while (!pq.empty()) {
        auto [dist, u] = pq.top();
        pq.pop();
        if (dist != distance[u]) continue;
        for (auto [v, weight] : graph[u]) {
            if (dist <= INF - weight && dist + weight < distance[v]) {
                distance[v] = dist + weight;
                pq.push({distance[v], v});
            }
        }
    }
    return distance;
}

int main()
{
    vector<vector<pair<int, int>>> graph(5);
    auto addEdge = [&](int u, int v, int w) {
        graph[u].push_back({v, w});
        graph[v].push_back({u, w});
    };
    addEdge(0, 1, 4); addEdge(0, 2, 1); addEdge(2, 1, 2);
    addEdge(1, 3, 1); addEdge(2, 3, 5); addEdge(3, 4, 3);
    auto distance = dijkstra(graph, 0);
    cout << "Vertex\tDistance from 0\n";
    for (int i = 0; i < static_cast<int>(graph.size()); i++) {
        cout << i << "\t";
        if (distance[i] == INF) cout << "Unreachable\n";
        else cout << distance[i] << '\n';
    } // Distances: 0, 3, 1, 4, 7
    return 0;
}
