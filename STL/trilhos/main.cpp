
#include <iostream>
#include <stack>

using namespace std;

bool verify(int v[], int l) {
    stack<int> s;
    int j = 0;

    for (int i = 0; i < l; i++) {
        while (s.empty() || v[i] != s.top()) {
            j++;

            if (j > l) {
                return false;
            }

            s.push(j);
        }

        s.pop();
    }

    return true;
}

int main() {
    int l;

    while (cin >> l && l != 0) {
        int* v = new int[l];

        while (true) {
            cin >> v[0];

            if (v[0] == 0)
                break;

            for (int i = 1; i < l; i++) {
                cin >> v[i];
            }

            cout << (verify(v, l) ? "Yes" : "No") << '\n';
        }

        cout << '\n';

        delete[] v;
    }

    return 0;
}
