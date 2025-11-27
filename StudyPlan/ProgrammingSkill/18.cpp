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
    
    vector<vector<int>> arr = {{2,4},{2,5},{2,8}};
    int x0 = arr[1][0] - arr[0][0];
    int y0 = arr[1][1] - arr[0][1];
    for(int i = 2;i < arr.size() - 1 ;i++) {
        int x1 = arr[i+1][0] - arr[i][0];
        int y1 = arr[i+1][1] - arr[i][1];

        if (y0 * x1 != y1 * x0) {
            return false;
        }
    }
    return true;
}