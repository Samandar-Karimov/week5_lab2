#include <iostream>
    using namespace std;

    int main() {
        int n;
        cout << "Enter the height of the triangle of numbers: " << endl;
        cin >> n;
        if (n==0) {
            cout << "The Depth is 0" << endl;
        }
        for (int i=1; i <= n; i++) {
            for (int j=1; j <= i; j++) {
                cout << i;
            }
            cout << endl;
        }
        return 0;
    }