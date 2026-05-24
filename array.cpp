#include <iostream>
using namespace std;
int main() {
    int b[5];int pos = 0;
    cout<<"Enter 5 numbers: "<<endl;
    for(int i=0; i<5; i++){
        cin>>b[i];
    }
    int maximum = b[0]; // Initialize maximum with the first element
    for(int i=0; i<5; i++){
    maximum = max(maximum,b[i]);
    pos = i;
    }
    cout<<"The maximum number is: "<<maximum<<endl;
    cout<<"The index is "<<pos<<endl;
    return 0;
}