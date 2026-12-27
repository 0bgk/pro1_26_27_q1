#include <iostream>
#include <vector>
using namespace std;
// pre: v is sorted (from least to greatest)
// post: returns index i when v[i] == x; otherwise returns -1
int binary_search(const vector<int>& v, int x) {
  int left = 0;
  int right = v.size() - 1;
  while (left < right) {
    int mid = (left + right) / 2;
    if (x > v[mid]) left = mid + 1;
    else right = mid;
  }
  if (left == right && v[left] == x) return left;
  return -1;
}
// pre: input has n > 0 followed by n integers
// post: returns a vector of size n with the n input integers
vector<int> read_vector () {
  int n;
  cin >> n;
  vector<int> v(n);
  for (int i = 0; i < n; ++i) cin >> v[i];
  return v;
}
int main () {
  int x;
  vector<int> product_codes = read_vector();
  while (cin >> x) cout << binary_search(product_codes, x) << endl;
}
