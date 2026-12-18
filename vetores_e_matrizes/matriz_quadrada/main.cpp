
#include <iomanip>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  vector<int> n;

  while (true) {
    int temp;

    cin >> temp;

    if (temp == 0)
      break;

    n.push_back(temp);
  }

  for (int o : n) {
    int center = o / 2;
    center = (o % 2 == 0) ? center - 1 : center;

    for (int i = 0; i < o; i++) {
      for (int j = 0; j < o; j++) {
        int x = i;
        int y = j;

        if (x > center) {
          x = o - 1 - x;
        }

        if (y > center) {
          y = o - 1 - y;
        }

        int smallest = (x > y) ? y : x;

        cout << right << setw(3) << smallest + 1;

        if (j != o - 1) {
          cout << " ";
        }
      }
      cout << endl;
    }
    cout << endl;
  }

  return 0;
}
