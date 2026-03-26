#include "lol.h"
using namespace std;

const int MAXN = 100005;

vector<int> g[MAXN];
int indeg[MAXN];
int dp[MAXN];

int main() {
    int n, m;
    cin >> n >> m;

    for (int i = 0; i < m; i++) {
        int x, y;
        cin >> x >> y;
        g[x].push_back(y);
        indeg[y]++;
    }

    queue<int> q;
    for (int i = 1; i <= n; i++)
        if (indeg[i] == 0)
            q.push(i);

    while (!q.empty()) {
        int v = q.front(); q.pop();

        for (int to : g[v]) {
            dp[to] = max(dp[to], dp[v] + 1);
            if (--indeg[to] == 0)
                q.push(to);
        }
    }

    cout << *max_element(dp + 1, dp + n + 1);
}