// AI-generated draft. Compile and review before teaching.
int main() {
  int n, p[1000];
  cin >> n;
  for (int i = 0; i < n - 1; ++i) {
    cin >> p[i];
  }
  int max_depth = 0;
  for (int i = 0; i < n; ++i) {
    int depth = 0;
    for (int j = i; j < n; ++j) {
      if (p[j] == i) {
        depth = j - i + 1;
        break;
      }
    }
    max_depth = max(max_depth, depth);
  }
  cout << max_depth << endl;
  return 0;
}
