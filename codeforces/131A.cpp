#include <iostream>
#include <string>
using namespace std;
int main() {
  string a;
  cin >> a;
  int i = 0, z = a.length(), d = 0;
  for (auto x : a) {
    if (int(x) > 96)
      i++;
  }
  if (i == 1 && int(a[0]) > 96) {
    cout << char(int(a[0]) - 32);
    for (int i = 1; i < z; i++)
      cout << char(int(a[i]) + 32);
    return 0;
  }
  if (i == z) {
    cout << a;
    return 0;
  }
  if (i == 0) {
    for (auto x : a) {
      cout << char(int(x) + 32);
    }
    return 0;
  }
  cout << a;
}
