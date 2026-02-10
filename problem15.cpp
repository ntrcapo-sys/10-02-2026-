#include <cmath>
#include <iostream>
using namespace std;

int main() {
    double x1, y1, x2, y2;
    char junk; 
    cin >> junk >> junk >> junk >> x1 
        >> junk >> junk >> junk >> y1 
        >> junk >> junk >> junk >> x2 
        >> junk >> junk >> junk >> y2;
        
    double d = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
    
    cout << "d=" << d << endl;
    return 0;
}