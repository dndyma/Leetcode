#include <bits/stdc++.h>
using namespace std;

int main() {
		vector<vector<int>> matrix ={{1}};
		vector<int> result = {};

		if(matrix.size() == 1) {
				return matrix[0][0] ;
		}
	
		int midMat = matrix.size() / 2;
		if(matrix.size() % 2 == 0) midMat++;
		int n = matrix.size() * matrix[0].size() / 2;
		if(n % 2 == 0) n++;
		int midMatVal = abs(matrix[midMat][(n - matrix[0].size()) - 1]);

		auto tm = find(matrix[midMat].begin(),matrix[midMat].end(),midMatVal);
		int final =  *tm -  matrix[midMat].size();


		for(int d:matrix[0]) {
				result.push_back(d);
		}

		for(int l = final+1;l <= matrix[midMat].size();l++) {
				result.push_back(matrix[midMat][final]);
		}

		for(int i = midMat + 1;i < matrix.size();i++) {
				for(int c = matrix[0].size() - 1;c >= 0 ;c--) {
						result.push_back(matrix[i][c]);
				}
		}

		for(int i = 0;i < final;i++) {
				result.push_back(matrix[midMat][i]);
		}
		return result;

}
