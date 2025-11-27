#include <bits/stdc++.h>
using namespace std;

int main(){
		vector<vector<int>> accounts =  {{1,2,3},{3,2,1}};
		int total = 0;

		for(int i = 0;i < accounts.size();i++) {
				int tmp = 0;
				for(int c = 0;c < accounts[0].size();c++) {
						tmp += accounts[i][c];
				}
				total = max(tmp,total);
		}
		return total;
}
