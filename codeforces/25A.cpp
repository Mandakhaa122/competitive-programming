#include <iostream>
#include <vector>
using namespace std;
int main() {
  int a, x;
  cin >> a;
  vector<int> odd, even;
  vector<int> lol;
  for (int i = 0; i < a; i++) {
    cin >> x;
    lol.push_back(x);
    if (x % 2 == 0)
      even.push_back(x);
    else
      odd.push_back(x);
  }
  x = 0;
  if (even.size() > odd.size()) {
    for (int i = 0; i < lol.size(); i++) {
      if (odd[x] == lol[i]) {
        cout << i + 1 << " ";
        x++;
      } else
        continue;
    }
  } else {
    for (int i = 0; i < lol.size(); i++) {
      if (even[x] == lol[i]) {
        cout << i + 1 << " ";
        x++;
      } else
        continue;
    }
  }
}
