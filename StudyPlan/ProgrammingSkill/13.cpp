#include <bits/stdc++.h>
using namespace std;

int main() {
		vector<vector<int>> mat = {{5}};

		int total = 0;
		for(int i = 0;i < mat.size();i++) {
				total += mat[i][i];
				total += mat[(mat.size() -1) - i][i];
		}

		int indx = mat.size() / 2;
		if(mat[0].size() % 2 != 0) {
				total -= mat[indx][indx];
		}

		return total;
}
