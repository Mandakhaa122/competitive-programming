#include <iostream>
using namespace std;
int main() {
  int a, b, c, d, e;
  cin >> a >> b >> c;
  if (a != 1 && b != 1 && c != 1)
    cout << a * b * c;
  else {
    if (a == 1 && b == 1 && c == 1)
      cout << "3";
    else {
      if (a + b == 2)
        cout << c * 2;
      else if (c + b == 2)
        cout << a * 2;
      else if (a + c == 2)
        cout << b + 2;
      else {
        if (a == 1)
          cout << c * (1 + b);
        if (c == 1)
          cout << a * (1 + b);
        if (b == 1 && a > c)
          cout << a * (c + 1);
        if (b == 1 && a <= c)
          cout << c * (a + 1);
      }
    }
  }
}
