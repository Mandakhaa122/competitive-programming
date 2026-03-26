#include <climits>
#include <iostream>
#include <vector>
using namespace std;
int main() {
  int a, k;
  cin >> a >> k;
  vector<int> dp(a + 1, INT_MAX), N(a + 1);
  for (int i = 1; i <= a; i++)
    cin >> N[i];
  dp[1] = 0;
  cout << dp[a];
}
