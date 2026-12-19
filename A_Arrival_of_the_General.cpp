#include <climits>
#include <iostream>
#include <vector>

using namespace std;

int main() {

  int n;
  cin >> n;

  vector<int> heights(n);

  for (int i = 0; i < n; i++) {
    cin >> heights[i];
  }

  int swaps = 0;

  int min_id = 0, min_val = INT_MAX;
  int max_id = 0, max_val = INT_MIN;

  for (int i = 0; i < n; i++) {
    if (heights[i] <= min_val) {
      min_val = heights[i];
      min_id = i;
    }

    if (heights[i] > max_val) {
      max_val = heights[i];
      max_id = i;
    }
  }

  if (min_id > max_id) {
    cout << max_id + (n - min_id - 1) << endl;
  } else {
    cout << max_id + n - min_id - 2 << endl;
  }

  return 0;
}