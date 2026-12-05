
#include <iostream>
#include <string>
using namespace std;

string count_hanoi(int n) {
  string count = "0";

  for (int step = 0; step < n; ++step) {
    int carry = 1;
    for (size_t i = count.size(); i > 0; --i) {
      char &digit = count[i - 1];
      int value = 2 * (digit - '0') + carry;

      digit = '0' + (value % 10);
      carry = value / 10;
    }

    if (carry != 0) {
      count.insert(count.begin(), '1');
    }
  }

  return count;
}

void print_hanoi(int n, int from, int through, int to) {
  if (n == 0)
    return;

  print_hanoi(n - 1, from, to, through);
  cout << from << ' ' << to << '\n';
  print_hanoi(n - 1, through, from, to);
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
