#include <iostream>
#include <vector>
using namespace std;
typedef vector<int> Row;
typedef vector<Row> Matrix;
// pre: n > 0, m > 0
// post: returns matrix m x n matrix read row by row from the input
Matrix read_matrix(int m, int n) {
  Matrix mat(m, Row(n));
  for (int i = 0; i < m; ++i) {
    for (int j = 0; j < n; ++j) cin >> mat[i][j];
  }
  return mat;
}
// pre: mat is a valid field of rectangular crops
// post: returns the number of rectangular crops in mat
int count_crops(const Matrix& mat) {
  int crops = 0;
  int m = mat.size();
  for (int i = 0; i < m; ++i) {
    int n = mat[i].size();
    for (int j = 0; j < n; ++j) {
      bool top_empty = i == 0 || mat[i-1][j] == 0;
      bool left_empty = j == 0 || mat[i][j-1] == 0;
      bool has_crop = mat[i][j] != 0;
      if (top_empty && left_empty && has_crop) ++crops;
    }
  }
  return crops;
}
int main() {
  int m, n;
  while (cin >> m >> n) {
    Matrix mat = read_matrix(m, n);
    cout << count_crops(mat) << endl;
  }
}
