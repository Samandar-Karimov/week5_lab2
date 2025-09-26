#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int binary, decimal = 0, base = 1;

    cout << "Enter a binary number: ";
    cin >> binary;

    while (binary > 0) {
        int last_digit = binary % 10;
        decimal += last_digit * base;
        base *= 2;
        binary /= 10;
    }

    cout << "Decimal equivalent: " << decimal << endl;

    return 0;
}
