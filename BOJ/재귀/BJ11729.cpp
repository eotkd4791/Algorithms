#include <cmath>
#include <iostream>
using namespace std;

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

  cout << (int)pow(2, N) - 1 << '\n';
  print_hanoi(N, 1, 2, 3);

  return 0;
}
