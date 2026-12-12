#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
// pre: n > 0
// post: read n (size), create vector with that size and add input sizes
vector<int> read_scores () {
  int n;
  cin >> n;
  vector<int> scores(n);
  for (int i = 0; i < n; ++i) cin >> scores[i];
  return scores;
}
// pre: n1 >= 0, n2 >= 0
// post: returns true if n1 > n2
bool cmp (int n1, int n2) {
  return n1 > n2;
}
// pre: n > 0
// post: prints v elements
void print_vector (const vector<int>& v) {
  int size = v.size();
  for (int i = 0; i < size; ++i) {
    cout << v[i];
    if (i < size - 1) cout << ' ';
  }
  cout << endl;
}
int main() {
  vector<int> scores = read_scores();
  sort(scores.begin(), scores.end(), cmp);
  print_vector(scores);
}
