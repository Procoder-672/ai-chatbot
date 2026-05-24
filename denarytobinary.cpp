#include <iostream>
using namespace std;
int main() {
    int a, r, s = 0;int c = 1;
    cout << "Enter one number: ";
    cin >> a;
    while (a > 0) {
        r = a % 2;
        a = a / 2;
        s = s+(r *c);
        c=c*10;
        
    }
    cout << "The binary number is: " << s << endl;
    return 0;
}