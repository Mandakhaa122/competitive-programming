#include <iostream>
#include <vector>
using namespace std;
int main() {
  int n, t, sorb = 0, lolz;
  cin >> n >> t;
  vector<int> lol(n);
  for (int i = 0; i < n; i++)
    cin >> lol[i];
  for (int j = 0; j < n; j++) {
    lolz = 0;
    int nandia = 0, tamir = j;
    while (nandia <= t && tamir < n) {
      nandia += lol[tamir];
      tamir++;
      lolz++;
    }
    if (nandia > t) {
      sorb = max(sorb, lolz - 1);
    } else {
      sorb = max(sorb, lolz);
    }
  }
  cout << sorb;
}
