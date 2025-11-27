#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<string> s = {"5","2","C","D","+"};
    vector<int> data = {};
    for(string x:s) {
        try {
            int num = stoi(x);
            data.push_back(num);           
        } catch (invalid_argument const &e){
            if(x == "C") {
                data.pop_back();
            } else if(x == "D") {
                data.push_back(data[data.size() - 1] * 2);
            } else {
                data.push_back(data[data.size() - 1] + data[data.size() - 2]);
            }
        }
    }
    int sum = accumulate(data.begin(),data.end(),0);
    return sum;
} 