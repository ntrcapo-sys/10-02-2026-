#include <iostream>
using namespace std;

int main() {
    int a;
    char b;
    cin >> a >> b;

    float part1 = (float)a / 3;
    int part2 = (int)b;
    float part3 = (a + b) / 5.0;
    char part4 = b + ((a / 10) - 1);

    cout << part1 << " " << part2 << " " << part3 << " " << part4 << endl;

    return 0;
}