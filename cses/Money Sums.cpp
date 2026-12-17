#include <iostream>
#include <set>
#include <vector>
using namespace std;
const int MOD = 1e9 + 7, MAX = 1000000;
#define int long long int
#define v_make vector<int>
#define s_make set<int>
#define endl '\n'
v_make ans(MAX + 1);
int n, x, m;
signed main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  cin >> n;
  s_make s, temp;
  for (int i = 0; i < n; i++) {
    cin >> x;
    for (int it : s) {
      temp.insert(it);
    }
    for (int it : temp) {
      s.insert(x + it);
    }
    s.insert(x);
  }
  cout << s.size() << endl;
  for (int it : s)
    cout << it << " ";
}
