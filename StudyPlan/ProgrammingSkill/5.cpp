/*
    AUTHOR: momakan.
*/

#include <bits/stdc++.h>
using namespace std;

#define fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#define pb push_back
#define all(x) x.begin(), x.end()
#define rall(x) x.rbegin(), x.rend()
#define fi first
#define se second
#define mp make_pair
#define loop(i, n) for(int i = 0; i < n; i++)  
#define read(a, b) cin >> a >> b;
#define read3(a,b,c) cin >> a >> b >> c;
typedef vector<int> vi;  // 1D array
typedef vector<vi> vvi;  // 2D array
typedef long long ll;
typedef pair<int, int> pii;

int main() {
    fast;
		vector<int> nums = {0,1,0,3,12};
	
		int c = count(nums.begin(),nums.end(),0);
		nums.erase(remove(nums.begin(),nums.end(),0));
		nums.pop_back();

		for(int i = 0;i < c;i++) {
				nums.push_back(0);
		}
		for(int x:nums) {
				cout << x << endl;
		}
}


