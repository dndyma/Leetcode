/*
    AUTHOR: momakan.
*/

#include <bits/stdc++.h>
using namespace std;

#define fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);

int main() {
    fast;
    vector<int> nums = {1,2,2,4,5};
 
    int count = 0;
    for(int i = 0;i < nums.size() - 1;i++) {
        count += abs(nums[i+1] - nums[i]);
    }
    if(nums[0] + count == nums[nums.size()-1] || nums[nums.size()-1] + count == nums[0]) {
        return true;
    } else {
        return false;
    }

}