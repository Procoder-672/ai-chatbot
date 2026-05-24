#include <iostream>
#include <vector>   
using namespace std;
int main() {
    int sum = 0;
    int target_sum = 7;
    vector<int> nums = {1, 2, 3, 4, 5};
    int i = 0; int j = nums.size() - 1;
    while(i < j) {
        sum = nums[i] + nums[j];
        if(sum == target_sum) {
            cout << i << " " << j;
            break;
        }
        else if(sum < target_sum) {
            i++;
        }
        else {
            j--;
        }
    }
    return 0;
}