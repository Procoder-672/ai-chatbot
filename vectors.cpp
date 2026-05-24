//vector is dynamic data structure which is an essential part/container of the STL library.
#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> v(5, 0);
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    //for(char val: vec) {//for each loop
    //    cout << val << endl;
    //}
    for(int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    return 0;
}