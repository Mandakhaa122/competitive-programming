#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
int main() {
  int N, W, max = 0;
  cin >> N >> W;
  vector<pair<int, int>> v(N);
  for (int i = 0; i < N; i++) {
    cin >> v[i].first;
    cin >> v[i].second;
    max += v[i].second;
  }
  cout << max << endl;
  sort(v.begin(), v.end());
  vector<int> value(max + 1, 0);
  for (int i = 1; i <= max; i++) {
    for (int j = 0; v[j].second <= i; j++) {
      if (value[i - v[j].second] == 0) {
        value[i] = v[j].first;
      } else {
        value[i] = 10001;
        value[i] = min(value[i], value[i - v[j].second] + v[j].first);
      }
    }
    if (value[i] == 10001)
      value[i] = 0;
    cout << i << endl;
  }
}
