#include <bits/stdc++.h>
#define all(n) (n).begin(), (n).end()
#define ll long long
#define vi std::vector<int>
#define vs std::vector<std::string>
#define endl '\n'

vi p = {1, 2, 5, 6};
vi w = {2, 3, 4, 5};
vi p_ = {0, 1, 2, 5, 6};
vi w_ = {0, 2, 3, 4, 5};

int func_(int m, int n) {
  if (n == 0 || m <= 0)
    return 0;
  if (w_[n] > m)
    return func_(m, n - 1);

  return std::max(func_(m, n - 1), p_[n] + func_(m - w_[n], n - 1));
}

int func(int m, int n, int sum) {
  if (n == -1)
    return sum;
  if (m == 0)
    return sum;
  if (m < 0)
    return 0;

  return std::max(func(m, n - 1, sum), func(m - w[n], n - 1, sum + p[n]));
}

int main(int argc, char *argv[]) {
  int m = 8, n = 4;
  std::cout << func_(m, n) << endl;
  std::cout << func(m, n - 1, 0);
  return 0;
}
