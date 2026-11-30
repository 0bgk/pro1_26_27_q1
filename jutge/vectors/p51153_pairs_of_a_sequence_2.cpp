#include <iostream>
using namespace std;
// pre: size >= 0
// post: reads input size values and returns true iff it is possible
//       to find two elements whose sum is an odd number.
bool has_odd_pair(int size) {
  bool even_found = false;
  bool odd_found = false;
  for (int i = 0; i < size; ++i) {
    int n;
    cin >> n;
    if (n % 2 == 0) even_found = true;
    else odd_found = true;
  }
  return even_found && odd_found;
}
int main() {
  int size;
  while (cin >> size) {
    if (has_odd_pair(size)) cout << "yes" << endl;
    else cout << "no" << endl;
  }
}
