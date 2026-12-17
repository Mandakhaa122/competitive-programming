#include <bits/stdc++.h>
#define all(x) x.begin(), x.end()
using namespace std;
vector<int> v;
void merge(int l, int mid, int r) {
  int n1 = mid - l + 1, n2 = r - mid;
  vector<int> v1(n1), v2(n2);
  for (int i = 0; i < n2; i++) {
    v2[i] = v[mid + 1 + i];
  }
  for (int i = 0; i < n1; i++) {
    v1[i] = v[l + i];
  }
  int i = 0, j = 0;
  int k = l;
  while (i < n1 && j < n2) {
    if (v1[i] <= v2[j]) {
      v[k] = v1[i];
      i++;
    } else {
      v[k] = v2[j];
      j++;
    }
    k++;
  }
  while (i < n1) {
    v[k] = v1[i];
    i++;
    k++;
  }
  while (j < n2) {
    v[k] = v2[j];
    j++;
    k++;
  }
}
void sorb(int l, int r) {
  if (l >= r) {
    return;
  }
  int mid = (l + r) / 2;
  sorb(l, mid);
  sorb(mid + 1, r);
  merge(l, mid, r);
}
int main() {
  int n;
  cin >> n;
  v.resize(n);
  sort(all(v));
  for (auto &x : v) {
    cin >> x;
  }
  sorb(0, n - 1);
  for (int i = 0; i < v.size(); i++)
    cout << v[i] << " ";
  cout << endl;
}
