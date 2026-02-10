#include <iostream>
using namespace std;

int main() {
    int a, b;
    
    char junk;  
    cin >> junk >> junk >> a >> junk >> junk >> b; 

    a = a + b;
    b = a - b;
    a = a - b;
    
    cout << "a=" << a << " b=" << b << endl;
    return 0;
}