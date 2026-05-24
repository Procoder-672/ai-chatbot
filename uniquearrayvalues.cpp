#include <iostream>
using namespace std;
int main() {
    int a[6];

    cout << "Enter 6 numbers: " << endl;

    for(int i = 0; i < 6; i++) {
        cin >> a[i];
    }

    cout << "Unique values are: ";

    for(int i = 0; i < 6; i++) {
        int count = 0;

        for(int j = 0; j < 6; j++) {
            if(a[i] == a[j]) {
                count++;
            }
        }

        if(count == 1) {
            cout << a[i] << " ";
        }
    }
    return 0;
}