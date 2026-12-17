#include <bits/stdc++.h>
#include <vector>
using namespace std;

#define endl '\n'
#define pii pair<int, int>
#define f first
#define s second
#define FAST_IO                                                                \
  ios_base::sync_with_stdio(false);                                            \
  cin.tie(NULL);
const int MOD = 1e9 + 7, N = 1e5;
#define int long long int
#define pb push_back
#define all(x) (x).begin(), (x).end()
int n, m;
vector<vector<int>> multiplication(vector<vector<int>> A,
                                   vector<vector<int>> B) {
  vector<vector<int>> C(n, vector<int>(n, 0));
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      for (int k = 0; k < n; k++) {
        C[i][j] = (C[i][j] + A[i][k] * B[k][j]) % MOD;
      }
    }
  }
  return C;
}
void solve() {
  cin >> n >> m;
  vector<vector<int>> v(n);
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      int x;
      cin >> x;
      v[i].pb(x);
    }
  }
  vector<vector<int>> ans(n, vector<int>(n, 0));
  for (int i = 0; i < n; i++)
    ans[i][i] = 1;
  // if (m%2==1) == if (m & 1)
  // if m >>=1
  // if m <<=1
  while (m > 0) {
    if (m % 2 == 1) {
      ans = multiplication(ans, v);
    }
    v = multiplication(v, v);
    m = m / 2;
  }
  int answer = 0;
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      answer = (ans[i][j] + answer) % MOD;
    }
  }
  cout << answer;
}

signed main() {
  FAST_IO;
  int t = 1;
  // cin >> t;
  while (t--) {
    solve();
  }
  return 0;
}
