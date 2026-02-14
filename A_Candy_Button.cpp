#include <iostream>
using namespace std;
int main () {
    int n, c;
    cin >> n >> c;
    int candies = 1;
    int last_time;
    cin >> last_time;

    for (int i = 1; i < n; i++) {
        int t;
        cin >> t;
        
        if (t- last_time >= c) {
            candies++;
            last_time = t;
        }
    }
    cout << candies << endl;

  return 0;
}