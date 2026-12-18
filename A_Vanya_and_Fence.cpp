#include <iostream>
#include <vector>

using namespace std;

int main() {
  int n, h;

  cin >> n >> h;

  int width = 0;

  vector<int> friends(n);

  for (int i = 0; i < n; i++) {
    cin >> friends[i];
  }

  for (int i = 0; i < n; i++) {
    if (friends[i] > h)
      width += 2;
    else
      width++;
  }

  cout << width << endl;

  return 0;
}