#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n; 
    
    int lastDigit = n % 10; 
    int remaining = n / 10;  
    
    
    int rotated = (lastDigit * 100) + remaining;
    
    cout << rotated << endl;
    return 0;
}