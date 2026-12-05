
#include <iostream>
#include <string>
using namespace std;

string count_hanoi(int cnt) {
  if (cnt <= 1) {
    return to_string(cnt);
  }

  string s = count_hanoi(cnt - 1);
  string ret = "";
  bool is_over_ten = false;

  for (size_t i = s.size(); i > 0; i--) {
    int digit = 2 * (s[i - 1] - '0');
    digit = is_over_ten ? digit + 1 : digit;
    digit = i == s.size() ? digit + 1 : digit;
    is_over_ten = false;

    if (digit >= 10) {
      is_over_ten = true;
      digit -= 10;
    }
    ret = to_string(digit) + ret;
  }
  if (is_over_ten) {
    ret = "1" + ret;
  }
  return ret;
}

void print_hanoi(int cnt, int from, int through, int to) {
  if (cnt == 1) {
    cout << from << ' ' << to << '\n';
  } else {
    print_hanoi(cnt - 1, from, to, through);
    cout << from << ' ' << to << '\n';
    print_hanoi(cnt - 1, through, from, to);
  }
}

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);

  int N;

  cin >> N;

  cout << count_hanoi(N) << '\n';
  if (N <= 20) {
    print_hanoi(N, 1, 2, 3);
  }

  return 0;
}
