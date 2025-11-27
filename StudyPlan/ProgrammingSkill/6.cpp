#include <bits/stdc++.h>
using namespace std;


int main() {
		vector<int> arr = {1,10,10,10,19};
		
	sort(arr.begin(),arr.end());
		int c = abs(arr[1] - arr[0]);
        for(int i = 2;i < arr.size();i++) {
            if(arr[i] - arr[i-1] != c) {
                return false;
            }
        }
        return true;}
