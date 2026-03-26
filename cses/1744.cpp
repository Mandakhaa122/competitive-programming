#include <iostream>
using namespace std;
int main() {
  int a, b, c, d, ans = 0;
  cin >> a >> b;
  c = max(a, b);
  d = min(a, b);
  while (c != d) {
    ans++;
    if (c > d) {
      c = c - d;
    } else
      d = d - c;
  }
  cout << ans;
}
