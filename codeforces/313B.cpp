#include <iostream>
#include <string>
#include <vector>
using namespace std;
int main() {
  int zize = 0;
  string a;
  cin >> a;
  vector<int> b(a.size());
  b[0] = 0;
  for (int i = 1; i < a.size(); i++) {
    if (a[i] == a[i - 1]) {
      zize++;
    }
    b[i] = zize;
  }
  int t, x, y, ans = 0;
  cin >> t;
  while (t--) {
    cin >> x >> y;
    cout << b[y - 1] - b[x - 1] << endl;
  }
}
