#include <iostream>
#include <vector>
using namespace std;

int majorityElement(vector<int>& nums) {

    for(int num : nums) {

        int count = 0;

        for(int i = 0; i < nums.size(); i++) {

            if(num == nums[i]) {
                count++;
            }
        }

        if(count > nums.size() / 2) {
            return num;
        }
    }

    return -1;
}

int main() {

    vector<int> nums = {2,2,1,1,1,2,2};

    cout << majorityElement(nums);

    return 0;
}