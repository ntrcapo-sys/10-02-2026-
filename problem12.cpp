#include <iostream>
using namespace std;

int main() {
    int students;
    cin >> students;
    
    int groups = 11;
    
    cout << "In first group: " << students / groups << endl;
    cout << "In last group: " << students % groups << endl;
    
    return 0;
}