#include <iostream>
#include <vector>

using namespace std;

int main() {
  int n;

  vector<int> r;

  cin >> n;

  for (int i = 0; i < n; i++) {
    vector<int> line;

    int m;

    cin >> m;
    r.push_back(m);

    vector<int> grades;

    for (int j = 0; j < m; j++) {
      int temp;

      cin >> temp;

      grades.push_back(temp);

      if (j == 0)
        continue;

      if (grades[j - 1] < grades[j]) {
        r[i] = r[i] + (m - j);
        break;
      }
    }
  }

  for (int o : r) {
    cout << o << endl;
  }

  return 0;
}
