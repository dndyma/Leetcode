/*
    AUTHOR: momakan.
*/

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define vi vector<int>
#define pb push_back
#define all(a) a.begin(), a.end()

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    double x;
    int n;
    cin >> x >> n;
    double result = 1.0;
    if(n > 0) {
        for(int i = 1;i <= n;i++) {
            result *= x;
        }
    } else {
        for(int i = 1;i <= abs(n);i++) {
            result *= x;
        }
        result = 1 / result;
    }

    cout << fixed << setprecision(5);
    cout << result << endl;
}
