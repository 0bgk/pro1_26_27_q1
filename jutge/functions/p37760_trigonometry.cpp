#include <iostream>
#include <cmath>
using namespace std;
const double PI = acos(-1.0);
// pre: angle in degrees is a real number
// post: prints the sine and the cosine of angle
void print_sin_and_cos(double angle) {
  double radians = angle * PI / 180;
  cout << sin(radians) << ' ' << cos(radians) << endl;
}
int main() {
  cout.setf(ios::fixed);
  cout.precision(6);
  double angle;
  while (cin >> angle) print_sin_and_cos(angle);
}
