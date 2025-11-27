#include <bits/stdc++.h>
using namespace std;

int main() {
		vector<int> nums = {3,2,1,5,6,4};
		int k = 2;

	  priority_queue<int,vector<int>,greater<int>>pq;

		for(int i = 0;i < k;i++) {
				pq.push(nums[i]);
		}
		for(int i = k;i < nums.size();i++) {
				if(nums[i] > pq.top()) {
						pq.pop();
						pq.push(nums[i]);
				}
		}
		return pq.top();
}

