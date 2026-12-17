#include <bits/stdc++.h>
using namespace std;
#define int long long int
signed main() {
  int n, m;
  cin >> n >> m;
  stack<int> psda;
  for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    psda.push(x);
    if (psda.size() >= 2) {
      int f = psda.top();
      psda.pop();
      int s = psda.top();
      psda.pop();
      if (f + s != m) {
        psda.push(s);
        psda.push(f);
      }
    }
  }
  if (psda.size() == 0) {
    cout << "Yes";
  } else
    cout << "No";
}
