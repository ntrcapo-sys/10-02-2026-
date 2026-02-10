#include <iostream>
using namespace std;
const double PI = 3.1415926535;
int main() {
    double d;
    cin >> d;
    double r = d / 2.0;
    double area = 4 * PI * r * r;
    cout << "Area: " << area << endl;
    return 0;
}