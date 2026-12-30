#include <iostream>
#include <vector>
using namespace std;
int main() {
  int n;
  cin >> n;
  vector<int> nums(n);
  vector<int> reordered_nums(n);
  for (int i = 0; i < n; ++i) cin >> nums[i];
  for (int i = 0; i < n; ++i) {
    int j;
    cin >> j;
    reordered_nums[j] = nums[i];
  }
  for (int i = 0; i < n; ++i) {
    cout << reordered_nums[i];
    if (i < n - 1) cout << ' ';
  }
  cout << endl;
}
