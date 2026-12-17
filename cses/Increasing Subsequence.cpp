#include <iostream>
#include <string>
#include <vector>

using namespace std;

#define int long long int
#define pb push_back
#define endl '\n'
#define f first
#define s second
#define v_make vector<int>
const int MOD = 1e9 + 7;
int n, m;
v_make v;
string s;
// signed main() {
//   ios_base::sync_with_stdio(0);
//   cin.tie(0);
//   cout.tie(0);
//   cin >> n;
//   int lol = 0;
//   v_make dp(n + 1, 1), mini(n + 1, -1), maxa(n + 1, 0);
//   v.resize(n + 1);
//   dp[1] = 1;
//   cin >> v[1];
//   mini[1] = v[1];
//   maxa[1] = 1;
//   for (int i = 2; i <= n; i++) {
//     cin >> v[i];
//     for (int j = i - 1; j >= 1; j--) {
//       if (mini[j] >= v[i]) {
//         if (j == i - 1) {
//           mini[i] = v[i];
//         } else {
//           mini[i] = mini[i - 1];
//         }
//         break;
//       }
//       if (v[i] <= v[j])
//         continue;
//       dp[i] = max(dp[i], dp[j] + 1);
//     }
//     maxa[i] = max(maxa[i], dp[i]);
//   }
//   cout << maxa[n];
// }
signed main() {
  int n;
  cin >> n;
  vector<int> tails;
  for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    auto it = lower_bound(tails.begin(), tails.end(), x);
    if (it == tails.end()) {
      tails.push_back(x);
    } else {
      *it = x;
    }
  }
  cout << tails.size() << endl;
  return 0;
}
