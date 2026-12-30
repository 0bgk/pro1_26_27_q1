#include <iostream>
#include <vector>
using namespace std;
typedef vector<int> Row;
typedef vector<Row> Matrix;
// pre: cin n > 0, followed by n x n matrix elements
// post: returns matrix n x n with cin input
Matrix read_mat() {
  int n;
  cin >> n;
  Matrix mat(n, Row(n));
  for (int i = 0; i < n; ++i) {
    for (int j = 0; j < n; ++j) cin >> mat[i][j];
  }
  return mat;
}
// pre: matrix n x n, n > 0
// post: returns sum of main diagonal
int sum_main_diagonal_mat(const Matrix& mat) {
  int sum = 0, n = mat.size();
  for (int i = 0; i < n; ++i) sum += mat[i][i];
  return sum;
}
// pre: matrix n x n, n > 0
// post: returns sum of secondary diagonal
int sum_sec_diagonal_mat(const Matrix& mat) {
  int sum = 0, n = mat.size();
  for (int i = 0; i < n; ++i) sum += mat[i][(n - 1) - i];
  return sum;
}
int main() {
  Matrix mat = read_mat();
  cout << sum_main_diagonal_mat(mat) << ' ' << sum_sec_diagonal_mat(mat) << endl;
}
