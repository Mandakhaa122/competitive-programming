#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
  int N;
  long long W;
  cin >> N >> W;

  vector<long long> dp(W + 1, 0);

  for (int i = 0; i < N; i++) {
    long long w, v;
    cin >> w >> v;

    for (long long j = W; j >= w; j--) {
      dp[j] = max(dp[j], dp[j - w] + v);
    }
  }

  cout << dp[W] << "\n";
}
