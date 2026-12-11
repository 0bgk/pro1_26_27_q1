#include <iostream>
#include <vector>
#include <string>
using namespace std;
struct Student {
  int idn;
  string name;
  double mark;   // The mark is a value between 0 and 10, or -1 that represents NP
  bool repeater;
};
// pre: ---
// post: computes the minimum mark (min),the maximum mark (max) and the average mark (avg)
//       of all the students of the table stu that have taken the exam and that are not repeaters
void information(const vector<Student>& stu, double& min, double& max, double& avg) {
  min = max = avg = -1;
  int stu_num = stu.size();
  int valid_stu_num = 0;
  for (int i = 0; i < stu_num; ++i) {
    if (!stu[i].repeater && stu[i].mark != -1) {
      ++valid_stu_num;
      if (valid_stu_num == 1) {
        min = max = stu[i].mark;
        avg = 0;
      }
      if (stu[i].mark >= max) max = stu[i].mark;
      if (stu[i].mark <= min) min = stu[i].mark;
      avg += stu[i].mark;
    }
  }
  if (valid_stu_num > 0) avg /= valid_stu_num;
}
int main() {
  Student hector = {1, "Héctor", 2, true};
  Student olga = {2, "Olga", 0, true};
  Student ale = {3, "Alejandro", 10, true};
  Student mar = {4, "Mar", -1, true};
  Student unai = {5, "Unai", 10, true};
  vector<Student> stu = {hector, olga, ale, mar, unai};
  double min, max, avg;
  information(stu, min, max, avg);
  cout << "min: " << min << " max: " << max << " avg: " << avg << endl;
}
