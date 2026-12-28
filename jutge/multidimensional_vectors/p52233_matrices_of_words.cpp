#include <iostream>
#include <pthread.h>
#include <string>
#include <vector>
using namespace std;
typedef vector<string> Row;
typedef vector<Row> Matrix;
// pre: k >= 0
// post: returns how many words w in m have w.size() > k and w[k] == c
int number_of_words(const Matrix& m, char c, int k) {
  int row_size = m.size();
  int words_founded = 0;
  for (int row = 0; row < row_size; ++row) {
    int col_size = m[row].size();
    for (int col = 0; col < col_size; ++col) {
      int word_size = m[row][col].size();
      if (word_size > k && m[row][col][k] == c) ++words_founded;
    }
  }
  return words_founded;
}
int main() {
  int n;
  while (cin >> n) {
    Matrix v(n);
    for (int i = 0; i < n; ++i) {
      int m;
      cin >> m;
      v[i] = Row(m);
      for (int j = 0; j < m; ++j) {
        cin >> v[i][j];
        if (v[i][j] == "@") v[i][j] = "";
      }
    }
    int q;
    cin >> q;
    while (q--) {
      char c;
      int k;
      cin >> c >> k;
      cout << number_of_words(v, c, k) << endl;
    }
    cout << endl;
  }
}
