#include <iostream>
#include <vector>
using namespace std;
typedef vector<int> Row;
typedef vector<Row> Matrix;
// pre: n > 0, m > 0
// post: returns matrix n x m matrix read row by row from the input
Matrix create_matrix(int n, int m) {
  Matrix mat(n, Row(m));
  for(int i = 0; i < n; i++) {
    for(int j = 0; j < m; j++) cin >> mat[i][j];
  }
  return mat;
}
int main() {
  int n, m;
  cin >> n >> m;
  Matrix mat = create_matrix(n, m);
  string key;
  int value;
  while(cin >> key) {
    cin >> value;
    if(key == "column") {
      cout << "column " << value << ':';
      for (int i = 0; i < n; ++i) cout << ' ' << mat[i][value - 1];
      cout << endl;
    } else if(key == "row") {
      cout << "row " << value << ':';
      for (int i = 0; i < m; ++i) cout << ' ' << mat[value - 1][i];
      cout << endl;
    } else if(key == "element") {
      int second_value;
      cin >> second_value;
      cout << "element " << value << ' ' << second_value << ": " << mat[value - 1][second_value - 1] << endl;
    }
  }
}
