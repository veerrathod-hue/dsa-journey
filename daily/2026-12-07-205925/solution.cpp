// AI-generated draft. Compile and review before teaching.
int main() {
  int n, p[1000];
  cin >> n;
  for (int i = 0; i < n; ++i) cin >> p[i];
  int max_depth = 0;
  for (int i = 0; i < n; ++i) {
    int depth = 0;
    int curr = i;
    while (curr != 0) {
      depth += 1;
      curr = p[curr];
    }
    max_depth = max(max_depth, depth);
  }
  cout << max_depth << endl;
  return 0;
}
