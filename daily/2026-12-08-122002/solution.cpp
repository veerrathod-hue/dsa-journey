// AI-generated draft. Compile and review before teaching.
```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m, src, dest;
    cin >> n >> m >> src >> dest;
    vector<vector<int>> graph(n + 1);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        graph[u].push_back(v);
    }
    vector<int> dist(n + 1, INT_MAX);
    dist[src] = 0;
    for (int i = 0; i < n; i++) {
        int u = -1;
        for (int j = 1; j <= n; j++) {
            if (dist[j] != INT_MAX && (u == -1 || dist[j] < dist[u]))
                u = j;
        }
        if (u == -1)
            break;
        for (int j = 1; j <= n; j++) {
            if (graph[u].size() && graph[u][j] != -1 && dist[u] + graph[u][j] < dist[j])
                dist[j] = dist[u] + graph[u][j];
        }
    }
    cout << dist[dest] << endl;
    return 0;
}
```
