#include <iostream>
#include <vector>
using namespace std;
typedef vector<int> Nums;
// pre: n >= 1 followed by n cin x integers
// post: returns vector read from cin
Nums read_vector(int n) {
  Nums v(n);
  for (int i = 0; i < n; ++i) cin >> v[i];
  return v;
}
// pre: ---
// post: prints every integer of nums following order nums[0], nums[n-1], nums[1], nums[n-2], etc.
void print_seq(const Nums& nums) {
  int n = nums.size();
  int j = 0, k = n - 1;
  for (int i = 0; i < n; ++i) {
    if (i % 2 == 0) {
      cout << nums[j];
      ++j;
    } else {
      cout << nums[k];
      --k;
    }
    if (i < n - 1) cout << ' ';
  }
  cout << endl;
}
int main() {
  int n;
  while (cin >> n) print_seq(read_vector(n));
}
