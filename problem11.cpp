#include <iostream>
using namespace std;

int main() {
    float num;
    cin >> num;
    
    int integerPart = (int)num;
    float fractionalPart = num - integerPart;
    
    cout << fractionalPart << endl;
    return 0;
}