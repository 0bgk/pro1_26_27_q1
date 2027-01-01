#include <typeinfo>
#include <iostream>
using namespace std;
struct Rational {
  int num, den;
};
// pre: ---
// post: returns gdc(n,d)
int gdc(int n, int d) {
  while (d != 0) {
    int rest = n % d;
    n = d;
    d = rest;
  }
  return n;
}
// pre: d != 0
// post: returns equivalent rational and normalize
Rational rational(int n, int d) {
  Rational rat = {n, d};
  int div = gdc(rat.num, rat.den);
  rat.num /= div;
  rat.den /= div;
  if (rat.den < 0) {
    rat.num *= -1;
    rat.den *= -1;
  }
  return rat;
}
int main() {
  { // Vigilem el tipus Racional.
    struct Racional_control {
      int num, den;
    };
    Rational r;
    Racional_control rc;
    // Diagnòstics en temps de compilació.
    r.num = rc.num;
    r.den = rc.den;
    // Diagnòstics en temps d'execució.
    if (sizeof(r) != sizeof(rc)) throw string("Sembla que 'Racional' no està ben definit");
    if (typeid(r.num) != typeid(rc.num)) throw string("Sembla que 'Racional.num' no està ben definit");
    if (typeid(r.den) != typeid(rc.den)) throw string("Sembla que 'Racional.den' no està ben definit");
  }
  int num, den;
  while (cin >> num >> den) {
    Rational r = rational(num, den);
    cout << r.num << " " << r.den << endl;
  }
}
