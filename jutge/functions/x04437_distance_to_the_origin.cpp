#include <iostream>
#include <cmath>
using namespace std;
// pre: x, y are real numbers 
// post: returns distance between O(0,0) and P(x, y)
double dist_or(double x, double y) {
  return sqrt(x * x + y * y);
}
int main() {
  cout << dist_or(-23.0, 23) << endl;
}
