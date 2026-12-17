#include <bits/stdc++.h>
#define ll long long int
#define mod 1000000007
using namespace std;

int main() {
  ll N, X;
  cin >> N >> X;
  vector<ll> a(N);
  for (int i = 0; i < N; i++)
    cin >> a[i];
  vector<ll> dp(X + 1, 0);
  dp[0] = 1;
  for (int i = 0; i < N; i++) {
    for (int j = a[i]; j <= X; j++) {
      dp[j] = (dp[j] + dp[j - a[i]]) % mod;
    }
  }
  cout << dp[X] << endl;
}
