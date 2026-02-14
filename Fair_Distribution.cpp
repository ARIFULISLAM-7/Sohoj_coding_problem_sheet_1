#include <iostream>
using namespace std;
int main () {
    int x, y, rem;
    cin >> x >> y;
    rem = y % x;
    cout << x - rem << endl;
    return 0;
}