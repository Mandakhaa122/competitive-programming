#include <bits/stdc++.h>
#include <unordered_set>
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
  set<int> s;
  s.insert(0);
  s.insert(n);
  multiset<int> anses;
  anses.insert(n);
  for (int i = 1; i <= m; i++) {
    int x;
    cin >> x;
    auto it = s.upper_bound(x);
    int big = *it;
    int little = *prev(it);
    s.insert(x);
    anses.erase(anses.find(big - little));
    anses.insert(x - little);
    anses.insert(big - x);
    cout << *anses.rbegin() << " ";
  }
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
