#include <iostream>
#include <vector>
using namespace std;
typedef vector<int> Row;
typedef vector<Row> Matrix;
// pre: n > 0, m > 0
// post: returns matrix m x n matrix read row by row from the input
Matrix read_matrix() {
  int m, n;
  cin >> m >> n;
  Matrix mat(m, Row(n));
  for (int i = 0; i < m; ++i) {
    for (int j = 0; j < n; ++j) cin >> mat[i][j];
  }
  return mat;
}
// pre: mat is a non-empty rectangular matrix
// post: prints the sum of each row of mat, separated by spaces
void print_row_sum(const Matrix& mat) {
  int m = mat.size(), n = mat[0].size();
  for (int i = 0; i < m; ++i) {
    int sum = 0;
    for (int j = 0; j < n; ++j) sum += mat[i][j];
    cout << sum;
    if (i + 1 < m) cout << ' ';
  }
  cout << endl;
}
// pre: mat is a non-empty rectangular matrix
// post: prints the sum of each col of mat, separated by spaces
void print_col_sum(const Matrix& mat) {
  int m = mat.size(), n = mat[0].size();
  for (int i = 0; i < n; ++i) {
    int sum = 0;
    for (int j = 0; j < m; ++j) sum += mat[j][i];
    cout << sum;
    if (i + 1 < n) cout << ' ';
  }
  cout << endl;
}
int main() {
  Matrix mat = read_matrix();
  print_row_sum(mat);
  print_col_sum(mat);
}
