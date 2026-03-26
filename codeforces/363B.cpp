#include <iostream>
#include <vector>
using namespace std;
int main(){
  int a, c, sum=0, x, an=1000000000; 
  cin>>a>>c; 
  vector<int> v(a), ans(a); 
  for (int i=0; i<a; i++){
    cin>>v[i];
    if (i<c) sum+=v[i];
      else {
        ans[i-c]=sum;
        sum=sum-v[i-c]+v[i];
      }
  }
  ans[a-c]=sum;
  int bans;
  for (int i=0; i<=a-c; i++){
    if (ans[i]<an){
      bans=i;
      an=ans[i];
    }
  }
  cout<<bans+1;
}
