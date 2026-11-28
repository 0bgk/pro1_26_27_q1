#include <vector>
using namespace std;
typedef vector<vector<int>> Matrix;
// pre: m is a square matrix n × n with n ≥ 0
// post: m is the transpose of the initial m
void transpose(Matrix& m) {
  int n = m.size();
  Matrix transposed(n, vector<int>(n));
  for(int i = 0; i < n; ++i) {
    for(int j = 0; j < n; ++j) transposed[j][i] = m[i][j];
  }
  m = transposed;
}
int main() {
  Matrix m = Matrix({{1, 2},{4, 5}});
  transpose(m);
}
