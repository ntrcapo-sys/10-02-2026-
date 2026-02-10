#include <iostream>
using namespace std;

int main() {
    double v0, v1, t;
    cin >> v0 >> v1 >> t;
    double a = (v1 - v0) / t;
    cout << a << endl;
    return 0;
}