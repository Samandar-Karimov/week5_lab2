#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: " << endl;
    cin >> n;
    string a = to_string(n);
    int size = a.length();
    int sum = 0;

    for (int i = 0; i < size; i++) {
        int n_digit = a[i] - '0';
        sum += n_digit;
    }

    cout << "The sum of digits is " << sum << endl;


    return 0;
}