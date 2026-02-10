#include <iostream>
using namespace std;

int main() {
    double sardorCm, mikeFt;
    cin >> sardorCm >> mikeFt;
    
    double mikeCm = mikeFt * 30.48;
    
  
    cout << (mikeCm > sardorCm) << endl;
    
    return 0;
}