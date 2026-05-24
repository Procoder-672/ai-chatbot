#include <iostream>
using namespace std;
int main() {
    int a[6];int val1 = 0, val2 = 5;
    cout << "Enter 6 numbers: " << endl;
    for(int i = 0; i < 6; i++) {
        cin >> a[i];
    }
    for(int i = 0; i < 6/2; i++) {
        if(val1<val2){
            swap(a[val1], a[val2]);
            val1++;
            val2--;
        }
    }
    cout << "The reversed array is: " << endl;
    for(int i = 0; i < 6; i++) {
        cout << a[i] << " ";
    }
    return 0;
}