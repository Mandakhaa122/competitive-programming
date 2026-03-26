#include <iostream>
#include <vector>
using namespace std;
#define int long long int
const int upper=200000;
int n, q;
vector<int> a(upper);
vector<int> tree(upper*4);
void create (int loc, int first, int last){
    if (first==last){
        tree[loc]=a[first];
        return;
    }
    int loc1=loc*2+1, loc2=loc1+1;
    int last1=(first+last)/2, first1=last1+1;
    create(loc1, first, last1);
    create(loc2, first1, last);
    tree[loc]=min(tree[loc1], tree[loc2]);
    return;
}
void change(int loc, int first, int pos, int val, int last) {
  if (first == last && first == pos) {
    tree[loc] = val;
    return;
  }
  int loc1 = loc * 2 + 1, loc2 = loc1 + 1;
  int last1 = (last + first) / 2, first1 = last1 + 1;

  if (pos <= last1)
    change(loc1, first, pos, val, last1);
  else
    change(loc2, first1, pos, val, last);
  tree[loc] = min(tree[loc1], tree[loc2]);
}
int check(int loc, int first, int left, int right, int last){
    if (right<first || left>last) return 1e9;
    if (first>=left && right>=last) return tree[loc];
    int loc1=loc*2+1, loc2=loc1+1;
    int mid=(last+first)/2;
    return min(check(loc1, first, left, right, mid), check(loc2, mid+1, left, right, last));
}
signed main() {
    cin>>n>>q;
    for (int i=1; i<=n; i++){
        cin>>a[i];
    }
    create(0, 1, n);
    for (int i=0; i<q; i++){
        int z, x,y;
        cin>>z>>x>>y;
        if(z==2) cout<<check(0, 1, x, y, n)<<'\n';
        else change(0, 1, x, y, n);
    }
    return 0;
}