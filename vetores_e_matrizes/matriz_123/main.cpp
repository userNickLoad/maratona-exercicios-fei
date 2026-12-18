#include <iostream>
#include <vector>

using namespace std;
int main(void) {

  vector<int> n;
  int temp;

  while (cin >> temp) {
    n.push_back(temp);
  }

  for (int o : n) {
    for (int i = 0; i < o; i++) {
      for (int j = 0; j < o; j++) {
        int p = 3;

        p = (i == j) ? 1 : p;

        p = (i + j == o - 1) ? 2 : p;
        cout << p;
      }
      cout << endl;
    }
  }

  return 0;
}
