#include <iostream>
using namespace std;
int main () {
  char current_letter;
  char previous_letter, letter_2_back, letter_3_back, letter_4_back, letter_5_back;
  cin >> current_letter;
  previous_letter = letter_2_back = letter_3_back = letter_4_back = letter_5_back = current_letter;
  bool found = false;
  bool has_input_end = current_letter == '.';
  while (!has_input_end) {
    if (current_letter == '.') has_input_end = true;
    if (previous_letter == 'o' && letter_2_back == 'l' && letter_3_back == 'l' && letter_4_back == 'e' && letter_5_back == 'h') found = true;
    letter_5_back = letter_4_back;
    letter_4_back = letter_3_back;
    letter_3_back = letter_2_back;
    letter_2_back = previous_letter;
    previous_letter = current_letter;
    cin >> current_letter;
  }
  if (found) cout << "hello" << endl;
  else cout << "bye" << endl;
}
