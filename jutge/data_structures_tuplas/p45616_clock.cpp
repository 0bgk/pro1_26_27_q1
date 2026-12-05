#include <iostream>
using namespace std;
struct Clock {
    int h;      // hours    (0<=h<24)
    int m;      // minutes   (0<=m<60)
    int s;      // seconds   (0<=s<60)
};
// pre: ---
// post: returns a clock initialized to midnight (00:00:00)
Clock midnight(){
  return {0, 0, 0};
}
// pre: ---
// post: increases the clock a second
void increase(Clock& r) {
  r.s = (r.s + 1) % 60;
  if (r.s == 0) {
    r.m = (r.m + 1) % 60;
    if (r.m == 0) r.h = (r.h + 1) % 24;
  }
}
// pre: ---
// post: prints the time of the clock in the format HH:MM:SS a line
void print(const Clock& r) {
  if (r.h <= 9) cout << '0';
  cout << r.h << ':';
  if (r.m <= 9) cout << '0';
  cout << r.m << ':';
  if (r.s <= 9) cout << '0';
  cout << r.s << endl;
}
int main () {
  Clock r = midnight();
  increase(r);
  print(r);
}
