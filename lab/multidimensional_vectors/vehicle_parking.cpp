#include <iostream>
#include <vector>
using namespace std;
typedef vector<char> Row;
typedef vector<Row> Matrix;
// pre: cin m, n > 0, followed by m x n chars ('L', 'O' or 'R')
// post: returns the m x n matrix read from cin
Matrix read_mat() {
  int m, n;
  cin >> m >> n;
  Matrix mat(m, Row(n));
  for (int i = 0; i < m; ++i) {
    for (int j = 0; j < n; ++j) cin >> mat[i][j];
  }
  return mat;
}
// pre: mat is an m x n matrix with m, n > 0 and values 'L', 'O' or 'R'
// post: prints the row and column (starting from 0) of the first 'L', searching row by row from top to bottom and left to right.
//       If there is no 'L', prints "Full parking"
void print_free_parking(const Matrix& mat) {
  int i = 0, j = 0, m = mat.size(), n = mat[0].size();
  bool has_free_parking = false;
  while (!has_free_parking && i < m) {
    while (!has_free_parking && j < n) {
      if (mat[i][j] == 'L') has_free_parking = true;
      else ++j;
    }
    if (!has_free_parking) {
      ++i;
      j = 0;
    }
  }
  if (has_free_parking) cout << i << ' ' << j << endl;
  else cout << "Full parking" << endl;
}
int main() {
  Matrix mat = read_mat();
  print_free_parking(mat);
}
