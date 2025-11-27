#include <bits/stdc++.h>
using namespace std;

int main() {
    string moves = "LL";
    pair<int,int> origin = {0,0};

    for(char x:moves) {
        if(x == 'U') {
            origin.second += 1;
        } else if(x == 'D') {
            origin.second -= 1;
        } else if(x == 'L') {
            origin.first -= 1;
        } else {
            origin.first += 1;
        }
    }
    if(origin.first == 0 && origin.second == 0) {
        cout << true << endl;
        return true;
    } else {
        cout << false << endl;
        return false;
    }
}