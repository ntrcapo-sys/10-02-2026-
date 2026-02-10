#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    int absVal = (n < 0) ? -n : n;
    
    cout << absVal << endl;
    return 0;
}