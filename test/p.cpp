#include <iostream>
#include <vector>

using namespace std;

int main() {
  int n = 2;
  vector<vector<int>> A = {{1, 2}, {3, 4}};
  vector<vector<int>> B = {{5, 6}, {7, 8}};
  vector<vector<int>> C(n, vector<int>(n, 0));

  for (int i = 0; i < n; ++i) {
    for (int j = 0; j < n; ++j) {
      for (int k = 0; k < n; ++k) {
        C[i][j] += A[i][k] * B[k][j];
      }
    }
  }

  for (const auto &row : C) {
    for (int val : row)
      cout << val << ' ';
    cout << '\n';
  }
}
