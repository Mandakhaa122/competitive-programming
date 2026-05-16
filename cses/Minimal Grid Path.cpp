#include <iostream>
#include <vector>
using namespace std;
int change1, change2;
int a;
vector<vector<int>> v(3001, vector<int>(3001, 1000));
vector<char> s;
int check(int mor, int bagan) {
  return min(v[mor + 1][bagan], v[mor][bagan + 1]);
}
int check1(int mor1, int bagan1, int mor2, int bagan2) {
  s.push_back(char(v[mor1 - 1][bagan1]));
  int res1, res2;
  res1 = check(mor1, bagan1);
  res2 = check(mor2, bagan2);
  if (res1 > res2) {
    change2++;
    return 2;
  }
  if (res1 < res2) {
    change1++;
    return 1;
  }
  if (res1 == v[mor1][bagan2]) {
    s.push_back(char(res1));
    return 0;
  } else {
    if (check1(mor1 + 1, bagan1, mor2, bagan2 + 1) == 1) {
    }
  }
}
void solve(int mor, int bagan) {
  s.push_back(char(v[mor][bagan]));
  if (mor == bagan && bagan == a) {
  } else {
    if (v[mor + 1][bagan] == v[mor][bagan + 1]) {
      change1 = 0;
      change2 = 0;
      if (check1(mor + 1, bagan, mor, bagan + 1) == 1) {
        mor += change1;
        bagan += change2;
      }
    } else {
      if (v[mor + 1][bagan] < v[mor][bagan + 1]) {
        mor++;
        solve(mor, bagan);
      } else {
        bagan++;
        solve(mor, bagan);
      }
    }
  }
}
int main() {
  cin >> a;
  char x;
  for (int i = 1; i <= a; i++) {
    for (int j = 1; j <= a; j++) {
      cin >> x;
      v[i][j] = int(x);
    }
  }
  int i = 1, j = 1;
  solve(i, j);
  for (char it : s)
    cout << it;
}
