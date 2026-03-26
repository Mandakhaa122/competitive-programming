#include <iostream>
using namespace std;
void solver() {
  int m, n, ans = 0, memo1, memo2, mem1, mem2;
  cin >> m >> n;
  for (int i = 0; i < m; i++) {
    cin >> memo1;
    cin >> mem1;
    if (i != 0) {
      if (mem1 == mem2) {
        if ((memo1 - memo2) % 2 == 0) {
          ans += memo1 - memo2;
        } else {
          ans += memo1 - memo2 - 1;
        }
      } else {
        if ((memo1 - memo2) % 2 == 0) {
          ans += memo1 - memo2 - 1;
        } else {
          ans += memo1 - memo2;
        }
      }
    } else {
      if (mem1 == 0) {
        if ((memo1 - 0) % 2 == 0) {
          ans += memo1 - 0;
        } else {
          ans += memo1 - 0 - 1;
        }
      } else {
        if ((memo1 - 0) % 2 == 0) {
          ans += memo1 - 0 - 1;
        } else {
          ans += memo1 - 0;
        }
      }
    }
    if (i == m - 1 && memo1 != n) {
      ans += n - memo1;
    }
    mem2 = mem1;
    memo2 = memo1;
  }
  cout << ans << endl;
}
int main() {
  int t;
  cin >> t;
  while (t--) {
    solver();
  }
}
