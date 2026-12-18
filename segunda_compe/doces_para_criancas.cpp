#include <iostream>

using namespace std;

int main() {
  int children[100], n, m;

  cin >> n >> m;

  int last_idx = 0;

  for (int i = 0; i < n; i++) {
    cin >> children[i];

    if (i == 0)
      continue;

    if ((int)(children[i] / m) >= (int)(children[last_idx] / m))
      last_idx = i;
  }

  cout << (last_idx + 1) << endl;

  return 0;
}
