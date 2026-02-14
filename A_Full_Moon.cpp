#include <iostream>
using namespace std;

int main () {
  int n, m, p, result;
  cin >> n >> m >> p;
  if (n < m) {
    cout << 0 << endl;
  } else {
    result = (n - m) / p + 1;
    cout << result << endl;
  }
  
  return 0;
}