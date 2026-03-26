#include <iostream>
#include <map>
using namespace std;
int main() {
  int a;
  cin >> a;
  map<string, int> mp;
  for (int i = 0; i < a; i++) {
    string x;
    cin >> x;
    if (mp[x] == 0) {
      cout << "OK\n";
    } else {
      cout << x << mp[x] << endl;
    }
    mp[x]++;
  }
}
