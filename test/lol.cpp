#include <bits/stdc++.h>
using namespace std;

int N, M, K;
string S, P;

// letter at window position t (0 = most recent), given current (i, j) and
// window state st
char windowLetter(int st, int t, int i, int j) {
  int sc = 0, pc = 0;
  for (int u = 0; u <= t; u++) {
    int code = (st >> (2 * u)) & 3;
    if (code & 1)
      sc++; // S-matched (S-only or both)
    if (code & 2)
      pc++; // P-matched (P-only or both)
  }
  int code = (st >> (2 * t)) & 3;
  if (code == 0)
    return 0; // filler: never conflicts
  if (code & 1)
    return S[i - sc]; // S-only or both
  return P[j - pc];   // P-only
}

bool conflict(int st, char c, int i, int j) {
  for (int t = 0; t < K; t++) {
    char w = windowLetter(st, t, i, j);
    if (w != 0 && w == c)
      return true;
  }
  return false;
}

int main() {
  cin >> N >> M >> K;
  cin >> S >> P;

  int numSt = 1 << (2 * K);
  int mask = numSt - 1;
  const uint16_t INF = 60000;

  auto idx = [&](int i, int j, int st) {
    return ((size_t)i * (M + 1) + j) * numSt + st;
  };
  vector<uint16_t> dp((size_t)(N + 1) * (M + 1) * numSt, INF);
  dp[idx(0, 0, 0)] = 0;

  for (int i = 0; i <= N; i++) {
    for (int j = 0; j <= M; j++) {
      // filler relaxation inside the same cell
      for (int r = 0; r < max(K, 1); r++) {
        for (int st = 0; st < numSt; st++) {
          uint16_t cur = dp[idx(i, j, st)];
          if (cur >= INF)
            continue;
          int ns = (K == 0) ? 0 : (((st << 2) | 0) & mask);
          uint16_t &d = dp[idx(i, j, ns)];
          if (cur + 1 < d)
            d = cur + 1;
        }
      }
      for (int st = 0; st < numSt; st++) {
        uint16_t cur = dp[idx(i, j, st)];
        if (cur >= INF)
          continue;

        // S-only
        if (i < N && !conflict(st, S[i], i, j)) {
          int ns = (K == 0) ? 0 : (((st << 2) | 1) & mask);
          uint16_t &d = dp[idx(i + 1, j, ns)];
          if (cur + 1 < d)
            d = cur + 1;
        }
        // P-only
        if (j < M && !conflict(st, P[j], i, j)) {
          int ns = (K == 0) ? 0 : (((st << 2) | 2) & mask);
          uint16_t &d = dp[idx(i, j + 1, ns)];
          if (cur + 1 < d)
            d = cur + 1;
        }
        // both
        if (i < N && j < M && S[i] == P[j] && !conflict(st, S[i], i, j)) {
          int ns = (K == 0) ? 0 : (((st << 2) | 3) & mask);
          uint16_t &d = dp[idx(i + 1, j + 1, ns)];
          if (cur + 1 < d)
            d = cur + 1;
        }
      }
    }
  }

  int ans = INF;
  for (int st = 0; st < numSt; st++)
    ans = min<int>(ans, dp[idx(N, M, st)]);
  cout << ans << endl;
  return 0;
}
