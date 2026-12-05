#include <iostream>
#include <cmath>
using namespace std;
struct Point {
  double x, y;
};
// pre: two points with double x, y
// post: returns the euclidean distance between two point
double dist(const Point& a, const Point& b) {
  return sqrt(pow((b.x - a.x), 2) + pow((b.y - a.y), 2));
}
int main() {
  Point a = {2, 2};
  Point b = {3, 1};
  cout << dist(a, b) << endl;
}
