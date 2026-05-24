#include <iostream>
using namespace std;
int main() {
    int a,s = 0, c = 1;
    cout << "Enter binary number: ";
    cin >> a;
    while (a > 0) {
       int r = a % 10;
        s = s + (r * c);
        a=a/10;
        c = c * 2;
    }
    cout << "The denary number is: " << s;
    return 0;
}