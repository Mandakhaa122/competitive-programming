#include <iostream>
#include <map>
#include <string>
#define int long long int
#define f first
#define s second
using namespace std;
signed main() {
  string s;
  cin >> s;
  int lol = 0;
  map<char, int> v;
  for (int i = 65; i <= 90; i++) {
    v[char(i)] = 0;
  }
  for (char it : s) {
    v[it]++;
  }
  for (int i = 65; i <= 90; i++) {
    if (v[char(i)] % 2 == 1) {
      lol++;
    }
  }
  if (lol > 1) {
    cout << "NO SOLUTION";
    return 0;
  }
  int q = 0, w = s.size() - 1;
  for (int i = 65; i <= 90; i++) {
    char l = char(i);
    if (v[l] == 0)
      continue;
    if (v[l] % 2 == 1) {
      s[s.size() / 2] = l;
      v[l]--;
    }
    for (int j = 1; j <= v[l] / 2; j++) {
      s[q] = l;
      s[w] = l;
      q++;
      w--;
    }
  }
  cout << s;
}
