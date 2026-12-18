#include <iostream>

using namespace std;


int main(void){
    int v[1000][1000], n, m, count = 0;

    cin >> n >> m;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            char c;
            cin >> c;
            v[i][j] = c == '.';
        }
    }

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(v[i][j])
                continue;

            if(!(i - 1 >= 0) || !(i + 1 < n) || !(j - 1 >= 0) || !(j + 1 < m ) || (v[i - 1][j]) || (v[i + 1][j]) || (v[i][j - 1]) || (v[i][j + 1])){
                count++;
            }
        }
    }

    cout << count << endl;

    return 0;
}