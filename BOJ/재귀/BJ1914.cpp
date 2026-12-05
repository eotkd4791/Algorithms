
#include <iostream>
#include <string>
using namespace std;

string count_hanoi(int cnt) {
  if (cnt <= 1)
    return to_string(cnt);

  string s = count_hanoi(cnt - 1);
  string ret = "";

  int len = s.size();
  int is_over_ten = 0;
  for (int i = len; i > 0; i--) {
    int is_first = i == len;

    int digit = 2 * (s[i - 1] - '0') + is_first + is_over_ten;

    is_over_ten = digit / 10;

    ret = to_string(digit % 10) + ret;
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
