#include <bits/stdc++.h>
using namespace std;

int main() {
		string  s = "()";
		stack<char> st;

		for(char x:s) {
				if(x == '(' || x == '{' || x == '[') {
						st.push(x);
				} else {
						if(st.empty()) {
								return false;
						} 		
						int top = st.top();
						st.pop();
						if(x != ')' && top != '(') return false;
						if(x != '}' && top != '[') return false;
						if(x != ']' && top != '{') return false;
				}
		}
		return st.empty();
}
