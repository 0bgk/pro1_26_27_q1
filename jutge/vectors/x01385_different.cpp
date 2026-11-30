#include <iostream>
#include <vector>
using namespace std;
// pre: size > 0
// post: reads size integers from the input and returns them in a vector
vector<int> read_vector(int size) {
  vector<int> vec(size);
  for(int i = 0; i < size; ++i) cin >> vec[i];
  return vec;
}
// pre: ---
// post: returns quantity of different nums
int get_diff_nums_counter(const vector<int>& nums) {
  int size = nums.size();
  int diff_nums_count = 0;
  for(int i = 0; i < size; ++i) {
    bool is_repeated = false;
    int j = 0;
    while(!is_repeated && j < i) {
      if (nums[i] == nums[j]) is_repeated = true;
      ++j;
    }
    if (!is_repeated) ++diff_nums_count;
  }
  return diff_nums_count;
}
int main() {
  int size;
  while (cin >> size) {
    vector<int> nums = read_vector(size);
    cout << get_diff_nums_counter(nums) << endl;
  }
}
