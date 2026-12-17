#include <iostream>
using namespace std;
void mani() {
  int x1 = 0, x2 = 0, a, q, p1 = 0, p2 = 0;
  cin >> a;
  for (int i = 0; i < a; i++) {
    cin >> q;
    if (q == 2)
      x2++;
    if (q == 1)
      x1++;
  }
  p2 = x2 * 2 + x1;
  if (p2 % 2 == 1) {
    cout << "NO\n";
  } else {
    p2 = p2 / 2;
    while (p1 < p2) {
      if (x2 > 0) {
        p1 += 2;
        x2--;
      }
      if (x2 == 0)
        break;
    }
    if (p1 == p2) {
      cout << "YES\n";
    } else {
      if (x1 == 0)
        cout << "NO\n";
      else
        cout << "YES\n";
    }
  }
}
int main() {
  int t;
  cin >> t;
  while (t--) {
    mani();
  }
}
