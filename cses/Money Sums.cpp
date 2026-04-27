#include <iostream>
#include <set>
#include <vector>
#define int long long int
using namespace std;
signed main() {
  int a;
  cin >> a;
  set<int> se;
  vector<vector<int>> s(a + 1);
  for (int i = 0; i < a; i++) {
    int x;
    cin >> x;
    cin >> s[i][0];
    se.insert(x);
  }
  for (int i = 0; i < a; i++) {
    for (int j = i + 1; j < a; j++) {
    }
    cout << se.size() << endl;
    for (auto it : se) {
      cout << it << " ";
    }
  }
