#include <bits/stdc++.h>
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
void solve() {
  cin >> n >> m;
  if (n == 1) {
    cout << m << '\n';
    return;
  }
  int minim = (n * (n + 1) / 2);
  if (minim > m) {
    cout << "-1\n";
    return;
  }
  vector<int> v(n);
  for (int i = 0; i < n; i++) {
    v[i] = i + 1;
  }
  int low = m - minim, sec = v[n - 2];
  v[n - 1] += low;
  vector<int> add(n, 0);
  for (int i = n - 1; i > 0; i--) {
    if (v[n - 1] > sec + 1 + i) {
      int times = 0;
      times = (v[n - 1] - sec) / (i + 1);
      v[n - 1] -= times * i;
      sec += times;
      if (sec == v[n - 1]) {
        sec--;
        v[n - 1] += i;
        times--;
      }
      add[n - 1 - i] = times;
    }
  }
  for (int i = 1; i < n; i++)
    add[i] = add[i - 1] + add[i];
  for (int i = 0; i < n - 1; i++)
    cout << v[i] + add[i] << " ";
  cout << v[n - 1] << "";
  cout << endl;
}

signed main() {
  FAST_IO;
  int t = 1;
  cin >> t;
  while (t--) {
    solve();
  }
  return 0;
}
