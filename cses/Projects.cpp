#include <algorithm>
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
struct pj {
  int start;
  int end;
  int reward;
};
bool compare(const pj &first, const pj &second) {
  if (first.end != second.end) {
    return first.end < second.end;
  }
  if (first.start != second.start) {
    return first.start < second.start;
  }
  return first.reward > second.reward;
}
void solve() {
  cin >> n;
  vector<pj> v(n);
  for (int i = 0; i < n; i++) {
    cin >> v[i].start >> v[i].end >> v[i].reward;
  }
  sort(all(v), compare);
  vector<int> dp(n), m(n);
  dp[0] = v[0].end;
  m[0] = v[0].reward;
  for (int i = 1; i < n; i++) {
    auto it = lower_bound(dp.begin(), dp.begin() + i, v[i].start);
    int index = it - dp.begin();
    if (index == 0) {
      dp[i] = v[i].end;
    } else {
      dp[i] = v[i].end;
      v[i].reward += m[index - 1];
    }
    m[i] = max(m[i - 1], v[i].reward);
  }
  cout << m[n - 1];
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
