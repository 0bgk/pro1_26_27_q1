#include <iostream>
#include <vector>
using namespace std;
typedef vector<int> Row;
typedef vector<Row> Matrix;
// pre: cin m, n > 0, followed by m x n matrix elements
// post: returns matrix m x n with cin inputs
Matrix read_mat() {
  int m, n;
  cin >> m >> n;
  Matrix mat(m, Row(n));
  for (int i = 0; i < m; ++i) {
    for (int j = 0; j < n; ++j) cin >> mat[i][j];
  }
  return mat;
}
// pre: matrix m, n > 0 and m x n integers
// post: prints row and sum, where row is the index of the row with the largest sum and sum is that sum.
//       In case of a tie, prints the first such row
void print_largest_row(const Matrix& mat) {
  int sum = 0, row = 0, m = mat.size(), n = mat[0].size();
  for (int i = 0; i < m; ++i) {
    int curr_sum = 0;
    for (int j = 0; j < n; ++j) curr_sum += mat[i][j];
    if (i == 0 || curr_sum > sum) {
      sum = curr_sum;
      row = i;
    }
  }
  cout << row << ' ' << sum << endl;
}
int main() {
  Matrix mat = read_mat();
  print_largest_row(mat);
}
