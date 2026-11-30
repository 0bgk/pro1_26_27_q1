#include <iostream>
#include <string>
using namespace std;
int main() {
  string word;
  bool start_counting = false;
  bool end_counting = false;
  int word_counter = 0;
  while (!end_counting && cin >> word) {
    if (word == "beginning") start_counting = true;
    else if (word == "end") end_counting = true;
    else if (start_counting) ++word_counter;
  }
  if (start_counting && end_counting) cout << word_counter << endl;
  else cout << "wrong sequence" << endl;
}
