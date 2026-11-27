// Question 3: Minimum Spanning Tree using Kruskal's and Prim's algorithms.
// Input is a weighted, undirected graph with vertices 0 to V-1.
#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <queue>
#include <tuple>
#include <functional>
using namespace std;

struct Edge { int u, v, weight; };
struct MST { vector<Edge> edges; long long cost = 0; };

class DisjointSet {
    vector<int> parent, rank;
public:
    explicit DisjointSet(int n) : parent(n), rank(n, 0) {
        iota(parent.begin(), parent.end(), 0);
    }
    int find(int x) {
        if (parent[x] != x) parent[x] = find(parent[x]);
        return parent[x];
    }
    bool unite(int a, int b) {
        a = find(a);
        b = find(b);
        if (a == b) return false;
        if (rank[a] < rank[b]) swap(a, b);
        parent[b] = a;
        if (rank[a] == rank[b]) rank[a]++;
        return true;
    }
};

MST kruskal(int n, vector<Edge> edges)
{
    sort(edges.begin(), edges.end(), [](const Edge& a, const Edge& b) {
        return a.weight < b.weight;
    });
    DisjointSet sets(n);
    MST result;
    for (const Edge& e : edges) {
        if (sets.unite(e.u, e.v)) {
            result.edges.push_back(e);
            result.cost += e.weight;
        }
    }
    return result;
}

MST prim(int n, const vector<Edge>& edges)
{
    vector<vector<pair<int, int>>> graph(n);
    for (const Edge& e : edges) {
        graph[e.u].push_back({e.v, e.weight});
        graph[e.v].push_back({e.u, e.weight});
    }
    // Queue entries: weight, vertex, parent.
    using Entry = tuple<int, int, int>;
    priority_queue<Entry, vector<Entry>, greater<Entry>> pq;
    vector<bool> visited(n, false);
    MST result;
    for (int root = 0; root < n; root++) {
        if (visited[root]) continue;
        pq.push({0, root, -1});
        while (!pq.empty()) {
            auto [weight, u, parent] = pq.top();
            pq.pop();
            if (visited[u]) continue;
            visited[u] = true;
            if (parent != -1) {
                result.edges.push_back({parent, u, weight});
                result.cost += weight;
            }
            for (auto [v, w] : graph[u])
                if (!visited[v]) pq.push({w, v, u});
        }
    }
    return result;
}

void printMST(const MST& result, int n)
{
    if (n == 0) { cout << "Empty graph\n"; return; }
    if (static_cast<int>(result.edges.size()) != n - 1)
        cout << "Disconnected graph: no MST; minimum spanning forest follows.\n";
    for (const Edge& e : result.edges)
        cout << e.u << " - " << e.v << " : " << e.weight << '\n';
    cout << "Total weight: " << result.cost << '\n';
}

int main()
{
    int vertices = 4;
    vector<Edge> edges = {{0, 1, 10}, {0, 2, 6}, {0, 3, 5},
                          {1, 3, 15}, {2, 3, 4}};
    cout << "Kruskal's algorithm:\n";
    printMST(kruskal(vertices, edges), vertices);
    cout << "Prim's algorithm:\n";
    printMST(prim(vertices, edges), vertices); // Both total weights: 19
    return 0;
}
