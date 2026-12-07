// AI-generated draft. Compile and review before teaching.
#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    if (!(cin >> n)) return 0;
    vector<int> depth(n, 0);
    int height = 0;
    for (int i = 1; i < n; ++i) {
        int parent;
        cin >> parent;
        depth[i] = depth[parent] + 1;
        height = max(height, depth[i]);
    }
    cout << height << '\n';
    return 0;
}
