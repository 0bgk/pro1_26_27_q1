#include <iostream>
#include <vector>
using namespace std;
// pre: size >= 0
// post: reads input size values and returns vector with that values
vector<int> read_vector (int size) {
  vector<int> nums(size);
  for (int i = 0; i < size; ++i) cin >> nums[i];
  return nums;
}
// pre: n is natural number
// post: returns true iff n is a prime number
bool is_prime (int n) {
  bool is_prime_value = n > 1;
  int div = 2;
  while (is_prime_value && div * div <= n) {
     if (n % div == 0) is_prime_value = false;
     ++div;
  }
  return is_prime_value;
}
// pre: ---
// post: returns true iff it is possible to find two elements nums[i] and nums[j] (with i≠j) such that nums[i]+nums[j] is a prime number
bool has_prime_pair(const vector<int>& nums) {
  int size = nums.size();
  int i = 0;
  bool prime_found = false;
  while (!prime_found && i < size) {
    int j = 0;
    while (!prime_found && j < size) {
      if (i != j) prime_found = is_prime(nums[i] + nums[j]);
      ++j;
    }
    ++i;
  }
  return prime_found;
}
int main() {
  int size;
  while (cin >> size) {
    vector<int> nums = read_vector(size);
    if (has_prime_pair(nums)) cout << "yes" << endl;
    else cout << "no" << endl;
  }
}
