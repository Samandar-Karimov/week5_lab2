#include <iostream>
#include <iomanip>

    using namespace std;

    int main() {
        int n;
        float sum = 0.0;

        cout << "Enter number of harmonic series: " << endl;
        cin >> n;
        if (n==0) {
            cout << "There is no harmonic line possible" << endl;
        }

        for (int i=1; i <= n; i++) {
            if (i<n){
                cout << "1/" << i << " + " ;
                sum += 1 / (float)i;
            }
            if (i==n) {
                cout << "1/" << i << endl;
                sum += 1 / (float)i;
            }
        }
        cout << sum << endl;
        return 0;
    }