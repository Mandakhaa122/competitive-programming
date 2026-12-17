#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
int main() {
  long long int a, b;
  cin >> a >> b;
  vector<pair<int, int>> c(b);
  for (int i = 0; i < b; i++) {
    cin >> c[i].first;
    cin >> c[i].second;
  }
  sort(c.begin(), c.end());
  int i = 0;
  while (i < b) {
    if (a <= c[i].first) {
      cout << "NO";
      return 0;
    }
    a = a + c[i].second;
    i++;
  }
  cout << "YES";
  return 0;
}
