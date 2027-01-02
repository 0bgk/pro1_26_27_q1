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
// pre: r is correct and normalized
// post: prints r.num iff r.den == 1 else r.num/r.den
void print_rational(const Rational& r) {
  if (r.den == 1) cout << r.num;
  else cout << r.num << '/' << r.den;
}
// pre: cin r.num and r.den != 0
// post: if cin rational values exist, assigns cin to r otherwise end = true
void read_rational(Rational& r, bool& end) {
  if (cin >> r.num >> r.den) {
    r = rational(r.num, r.den);
    end = false;
  } else end = true;
}
int main() {
  { // Vigilem el tipus Racional.
    struct Racional_control {
      int num, den;
    };

    Rational r;
    Racional_control rc;

    // Diagn�stics en temps de compilaci�.
    r.num = rc.num;
    r.den = rc.den;

    // Diagn�stics en temps d'execuci�.
    if (sizeof(r) != sizeof(rc)) throw string("It seems that 'Rational' is not well defined");
    if (typeid(r.num) != typeid(rc.num)) throw string("It seems that 'Rational.num' is not well defined");
    if (typeid(r.den) != typeid(rc.den)) throw string("It seems that 'Rational.den' is not well defined");
  }

  Rational r;
  bool final;
  read_rational(r, final);
  while (not final) {
    print_rational(r);
    cout << endl;
    read_rational(r, final);
  }
  return 0;
}
