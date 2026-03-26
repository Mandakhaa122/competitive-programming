#include <iostream>
#include <vector>
using namespace std;
int main() {
  int a, i = 0;
  cin >> a;
  vector<int> v = {4, 7, 44, 47, 74, 77, 444, 447, 477, 744, 747, 777};
  while (a >= v[i]) {
    if (a % v[i] == 0) {
      cout << "YES";
      return 0;
    }
    i++;
  }
  cout << "NO";
  return 0;
}
