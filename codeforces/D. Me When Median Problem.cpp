#include <bits/stdc++.h>
using namespace std;

#define pii pair<int, int>
#define f first
#define s second
#define FAST_IO                                                                \
  ios_base::sync_with_stdio(false);                                            \
  cin.tie(NULL);
int n, m;
void solve() {
  cin >> n;
  set<int> s;
  vector<pii> v(n);
  for (int i = 0; i < n; i++) {
    cin >> v[i].f;
    s.insert(v[i].f);
  }
  for (int i = 0; i < n; i++) {
    cin >> v[i].s;
    s.insert(v[i].s);
    if (v[i].s > v[i].f) {
      swap(v[i].s, v[i].f);
    }
  }
  int ans = 0;
  vector<int> op(s.begin(), s.end());
  int i = 0, j = (int)op.size() - 1;
  while (i <= j) {
    int mid = (i + j) / 2;
    int x = op[mid];
    int two = 0, zero = 0, last = -1;
    for (int i = 0; i < n; i++) {
      if (v[i].f >= x && v[i].s >= x) {
        two++;
        last = 2;
      }
      if (v[i].f < x && v[i].s < x) {
        if (last != 0)
          zero++;
        last = 0;
      }
    }
    if (two > zero) {
      i = mid + 1;
      ans = x;
    } else {
      j = mid - 1;
    }
  }
  cout << ans << endl;
}

int main() {
  FAST_IO;
  int t = 1;
  cin >> t;
  while (t--) {
    solve();
  }
  return 0;
}
