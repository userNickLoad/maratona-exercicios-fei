#include <cstdlib>
#include <iostream>
#include <malloc.h>

using namespace std;

struct num {
  int number;

  int orr;
  int andd;
  int nor;
};

int main(void) {
  int n;

  cin >> n;

  num *v = (num *)malloc(n * sizeof(num));

  for (int i = 0; i < n; i++) {
    cin >> v[i].number;
    v[i].orr = 0;
    v[i].andd = 0;
    v[i].nor = 0;
  }

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {

      int number = v[i].number;
      int this_number = v[j].number;

      if ((number | this_number) == number) {
        v[i].orr += 1;
      }

      if ((number & this_number) == number) {
        v[i].andd += 1;
      }

      if ((number & this_number) != 0) {
        v[i].nor += 1;
      }
    }
  }

  for (int i = 0; i < n; i++) {
    cout << v[i].orr << " " << v[i].andd << " " << v[i].nor << endl;
  }
  return 0;
}
