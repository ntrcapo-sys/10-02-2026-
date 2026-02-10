#include <iostream>
using namespace std;

int main() {
    double s;
    cin >> s;
    
    double area = (3 * 1.73 / 2) * (s * s);
    
    cout << "The area of the hexagon is " << area << endl;
    return 0;
}