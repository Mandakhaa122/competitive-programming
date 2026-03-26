#include <iostream>
#include <vector>
using namespace std;
int main() {
  int n, m;
  cin >> n >> m;
  vector<int> a(n), b(m);
  for (int i = 0; i < n; i++)
    cin >> a[i];
  for (int i = 0; i < m; i++)
    cin >> b[i];
  vector<vector<int>> table(n + 1, vector<int>(m, 0)),
      exmpl(n + 1, vector<int>(m));
  for (int i = 1; i < n; i++) {
    for (int j = 1; j < m; j++) {
      if (a[i - 1] == b[j - 1]) {
        table[i][j] = table[i - 1][j - 1] + 1;
      } else
        table[i][j] = max(table[i - 1][j], table[i][j - 1]);
      exmpl[i][j] =
    }
  }
}
