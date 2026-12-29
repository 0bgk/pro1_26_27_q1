#include <iostream>
#include <vector>
using namespace std;
typedef vector<vector<int>> Matrix;
// pre: A is a p x q matrix and B is a q x r matrix, with p, q, r >= 1
// post: returns A * B
Matrix product(const Matrix& A, const Matrix& B){
  int p = A.size(), q = A[0].size(), r = B[0].size();
  Matrix C = Matrix(p, vector<int>(r, 0));
  for (int i = 0; i < p; ++i) {
    for (int j = 0; j < r; ++j) {
      for (int k = 0; k < q; ++k) C[i][j] += A[i][k] * B[k][j];
    }
  }
  return C;
}
int main() {
  int p, q, r;
  while (cin >> p >> q >> r) {
    Matrix A(p, vector<int>(q));
    Matrix B(q, vector<int>(r));
    for (int i = 0; i < p; ++i) {
      for (int j = 0; j < q; ++j) cin >> A[i][j];
    }
    for (int i = 0; i < q; ++i) {
      for (int j = 0; j < r; ++j) cin >> B[i][j];
    }
    Matrix C = product(A, B);
    for (int i = 0; i < p; ++i) {
      for (int j = 0; j < r; ++j) cout << C[i][j] << " ";
      cout << endl;
    }
    cout << endl;
  }
}
