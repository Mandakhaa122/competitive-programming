#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  cin >> n;
  vector<long long> v(n);
  for (int i = 0; i < n; i++) {
    cin >> v[i];
  }

  vector<long long> comp = v;
  sort(comp.begin(), comp.end());
  comp.erase(unique(comp.begin(), comp.end()), comp.end());

  vector<int> last_pos(comp.size(), -1);
  int limit = -1;
  long long ans = 0;

  for (int i = 0; i < n; i++) {
    int id = lower_bound(comp.begin(), comp.end(), v[i]) - comp.begin();
    if (last_pos[id] > limit) {
      limit = last_pos[id];
    }
    last_pos[id] = i;
    ans += i - limit;
  }

  cout << ans << '\n';
  return 0;
}
