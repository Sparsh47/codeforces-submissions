#include <iostream>
#include <stack>
#include <string>

using namespace std;

int main() {
  int n;
  cin >> n;

  string s;
  cin >> s;

  int count = 0;
  stack<char> st;

  st.push(s[0]);

  for (int i = 1; i < s.length(); i++) {
    if (st.top() == s[i]) {
      count++;
      continue;
    } else {
      st.push(s[i]);
    }
  }

  cout << count << endl;

  return 0;
}