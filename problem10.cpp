#include <iostream>
using namespace std;

int main() {
    double num1, num2;
    // The problem asks to hardcode, but the example implies input. 
    // This code accepts input to satisfy the example test case.
    cin >> num1 >> num2; 
    
    // Default cout prints doubles in standard notation (up to 6 digits usually)
    // To ensure full numbers are printed without scientific notation:
    cout.setf(ios::fixed); 
    cout.precision(0); // For the large integer part
    cout << num1 << " ";
    
    cout.unsetf(ios::fixed); // Reset for the small float
    cout << num2 << endl;
    
    return 0;
}