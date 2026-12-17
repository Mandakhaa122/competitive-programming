#include <iostream>
#include <vector>
using namespace std;
int main() {
  long long int a, b, ans = 0, d = 0;
  cin >> a >> b;
  vector<long long int> c(b);
  cin >> c[0];
  ans += c[0] - 1;
  for (int i = 1; i < b; i++) {
    cin >> c[i];
    if (c[i] >= c[i - 1])
      ans += c[i] - c[i - 1];
    else {
      d++;
      ans = 0;
      ans += c[i] - 1;
    }
  }
  cout << ans + d * a;
}
