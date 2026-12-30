#include <iostream>
#include <vector>
using namespace std;
typedef vector<int> Row;
typedef vector<Row> Matrix;
// pre: cin m, n > 0, followed by m x n matrix with 0 or 1 values
// post: returns matrix with cin m x n with 0 or 1 values
Matrix read_mat() {
  int m, n;
  cin >> m >> n;
  Matrix mat(m, Row(n));
  for (int i = 0; i < m; ++i) {
    for (int j = 0; j < n; ++j) cin >> mat[i][j];
  }
  return mat;
}
// pre: matrix m, n > 0 and m x n with 0 or 1 values
// post: prints the index of each row with its number of 0s,
//       and finally the index of the row with the most 0s.
//       In case of a tie, prints the first such row
void print_free_seats(const Matrix& mat) {
  int max_free_seats = 0, best_row = 0, m = mat.size(), n = mat[0].size();
  for (int i = 0; i < m; ++i) {
    int free_seats = n;
    for (int j = 0; j < n; ++j) free_seats -= mat[i][j];
    if (i == 0 || free_seats > max_free_seats) {
      max_free_seats = free_seats;
      best_row = i;
    }
    cout << "Row " << i << ": " << free_seats << endl;
  }
  cout << "Best row: " << best_row << endl;
}
int main() {
  Matrix mat = read_mat();
  print_free_seats(mat);
}
