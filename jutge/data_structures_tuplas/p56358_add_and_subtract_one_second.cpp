#include <iostream>
using namespace std;
struct Time {
  int hour, minute, second;
};
// pre: t with hour between 0 and 23, minute and second are between 0 and 59
// post: leaves t1 the time in t plus one second, and leaves t2 the time in t minus one second
void one_second(const Time& t, Time& t1, Time& t2) {
  t1 = t2 = t;
  t1.second = (t1.second + 1) % 60;
  if (t1.second == 0) {
    t1.minute = (t1.minute + 1) % 60;
    if (t1.minute == 0) t1.hour = (t1.hour + 1) % 24;
  }
  t2.second = t2.second - 1;
  if (t2.second == -1) {
    t2.second = 59;
    t2.minute = t2.minute - 1;
    if (t2.minute == -1) {
      t2.minute = 59;
      t2.hour = t2.hour - 1;
      if (t2.hour == -1) t2.hour = 23;
    }
  }
}
// pre: ---
// post: prints hour, minute and second of t
void time_printer(const Time& t) {
  cout << t.hour << ' ' << t.minute << ' ' << t.second << endl;
}
int main() {
  Time t, t2, t3;
  while (cin >> t.hour >> t.minute >> t.second) {
    one_second(t, t2, t3);
    time_printer(t2);
    time_printer(t3);
  }
}
