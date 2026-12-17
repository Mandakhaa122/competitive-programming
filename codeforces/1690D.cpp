#include <iostream>
using namespace std;
void solver() {
  int a, b, now = 0, ma;
  cin >> a >> b;
  string c;
  cin >> c;
  for (int i = 0; i < b; i++) {
    if (c[i] == 'B')
      now++;
  }
  ma = now;
  for (int i = b; i < a; i++) {
    if (c[i] == 'W') {
      if (c[i - b] == 'B')
        now--;
    } else {
      if (c[i - b] == 'W')
        now++;
    }
    ma = max(now, ma);
  }
  cout << b - ma << endl;
}
int main() {
  int t;
  cin >> t;
  while (t--) {
    solver();
  }
}
