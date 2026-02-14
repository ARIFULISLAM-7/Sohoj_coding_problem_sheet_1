#include <iostream>
using namespace std;
int main () {
    int a, b, c;
    cin >> a >> b >> c;
    bool awake;
    if (b < c) {
        awake = (a < b || a >= c);
    } else {
        awake = (a < b && a >= c);
    }
    if (awake) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }
    return 0;
}