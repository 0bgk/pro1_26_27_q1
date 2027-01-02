#include <iostream>
#include <string>
#include <vector>
using namespace std;
struct Subject {
  string name;             // Subject's name
  double mark;             // Between 0 and 10, -1 shows NP
};
struct Student {
  string name;             // Student's name
  int idn;                 // Student's IDN
  vector<Subject> subj;    // Subject list of the student
};
// pre: idn of student is unique
// post: returns student mark if stu.idn == idn, stu.subj.name == name otherwise returns -1
double mark(const vector<Student>& stu, int idn, string name)  {
  int stu_size = stu.size();
  bool stu_founded = false;
  double stu_mark = -1;
  int i = 0;
  while (!stu_founded && i < stu_size) {
    if (stu[i].idn == idn) {
      stu_founded = true;
      int subj_size = stu[i].subj.size();
      bool mark_founded = false;
      int j = 0;
      while (!mark_founded && j < subj_size) {
        if (stu[i].subj[j].name == name) {
          mark_founded = true;
          stu_mark = stu[i].subj[j].mark;
        }
        ++j;
      }
    }
    ++i;
  }
  return stu_mark;
}
// pre:  ---
// post: returns -1 if sub.size == 0 or all mark subj are -1 otherwise returns man of all mark subj without mark == -1
double mean(const vector<Subject>& subj) {
  int np = 0;
  double man = 0;
  int s = subj.size();
  for (int i = 0; i < s; ++i) {
    double mark = subj[i].mark;
    if (mark == -1) ++np;
    else man += mark;
  }
  if (s == np) return -1;
  return man / (s - np);
}
// pre: ---
// post: returns quantity of students with mean gratest then mark(stu, idn, name)
void count(const vector<Student>& stu, int idn, string name, int& counter) {
  counter = 0;
  int stu_size = stu.size();
  double stu_mark = mark(stu, idn, name);
  for (int i = 0; i < stu_size; ++i) {
    if (mean(stu[i].subj) > stu_mark) ++counter;
  }
}
int main() {
  int n;
  cin >> n;
  vector<Student> stu(n);
  for (int i = 0; i < n; ++i) {
    int m;
    cin >> stu[i].name >> stu[i].idn >> m;
    stu[i].subj = vector<Subject>(m);
    for (int j = 0; j < m; ++j) cin >> stu[i].subj[j].name >> stu[i].subj[j].mark;
  }
  int idn;
  string name;
  while (cin >> idn >> name) {
    int counter;
    count(stu, idn, name, counter);
    cout << counter << endl;
  }
}
