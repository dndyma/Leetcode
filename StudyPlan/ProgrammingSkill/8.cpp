#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "";
    cin >> s;

    map<char,int> roman {
        {'I',1},
        {'V',5},
        {'X',10},
        {'L',50},
        {'C',100},
        {'D',500},
        {'M',1000},
    };
    if(s.size() == 1) {
        return roman[s[0]];
    }

    int total = 0;
    for(int i = 0;i <= s.size() - 1;i++) {
        if(roman[s[i]] >= roman[s[i+1]]) {
            total += roman[s[i]];
        } else {
            total += roman[s[i+1]] - roman[s[i]];
            i++;
        }
    }
    return total;


}
