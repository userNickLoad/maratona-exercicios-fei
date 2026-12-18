#include <iomanip>
#include <iostream>
#include <vector>

using namespace std;
int main(void) {
  vector<int> n;

  while (true) {
    int temp;

    cin >> temp;

    if (temp == 0)
      break;

    n.push_back(temp);
  }

  for (int o : n) {

    for (int i = 0; i < o; i++) {
      for (int j = 0; j < o; j++) {
        int x = i;
        int y = j;

        int ref = x - y;

        ref *= (ref < 0) ? -1 : 1;

        cout << right << setw(3) << ref + 1;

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
