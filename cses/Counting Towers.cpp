#include <iostream>
#include <vector>
using namespace std;
const int MOD = 1e9 + 7, MAX = 1000000;
#define int long long int
#define v_make vector<int>
#define endl '\n'
v_make ans(MAX + 1);
int n;
void make() {
  v_make a(MAX + 1), b(MAX + 1);
  a[1] = 1;
  b[1] = 1;
  ans[1] = 2;
  for (int i = 2; i <= MAX; i++) {
    a[i] = (2 * a[i - 1] + b[i - 1]) % MOD;
    b[i] = (a[i - 1] + 4 * b[i - 1]) % MOD;
    ans[i] = (a[i] + b[i]) % MOD;
  }
}
signed main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int t;
  cin >> t;
  make();
  while (t--) {
    cin >> n;
    cout << ans[n] << endl;
  }
}
