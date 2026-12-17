#include <iostream>
using namespace std;
void manw(){
  int a, x1, x2;
  cin>>a;
  x1=a%2020;
  if (a/2020>=x1) cout<<"Yes\n";
    else cout<<"No\n";
}
int main (){
  int t;
  cin>>t;
  while (t--) manw();
}
