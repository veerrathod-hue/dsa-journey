// AI-generated draft. Compile and review before teaching.
```cpp
#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> graph(n);
    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        graph[a].push_back(b);
    }
    vector<int> dist(n, INT_MAX);
    dist[0] = 0;
    vector<int> prev(n, -1);
    for (int i = 0; i < n; i++) {
        int u = -1, min_dist = INT_MAX;
        for (int j = 0; j < n; j++) {
            if (dist[j] < min_dist && dist[j] != INT_MAX) {
                u = j;
                min_dist = dist[j];
            }
        }
        if (u == -1) break;
        dist[u] = min_dist;
        for (int v : graph[u]) {
            if (dist[v] > dist[u] + 1) {
                dist[v] = dist[u] + 1;
                prev[v] = u;
            }
        }
    }
    int shortest_path = INT_MAX;
    for (int i = 1; i < n; i++) {
        if (dist[i] < shortest_path) shortest_path = dist[i];
    }
    if (shortest_path == INT_MAX) cout <<
