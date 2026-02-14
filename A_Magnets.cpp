#include <iostream>
using namespace std;
int main () {
    int t, groups = 1;
    cin >> t;
    string prev, curr;
    cin >> prev;
    for (int i = 1; i < t; i++) {
        cin >> curr;
        if (prev[0] == curr[1]) {
            groups++;
        }
        prev = curr;
    }
    cout << groups << endl;
    return 0;
}