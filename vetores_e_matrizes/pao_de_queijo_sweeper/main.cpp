#include <iostream>
 
using namespace std;
int main() {
    int b[100][100];
    int o[100][100];
    int n, m;
    
    while(cin >> n >> m){
        
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                cin >> b[i][j];
                o[i][j] = 0;
            }
        }

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(b[i][j] == 1) {
                    o[i][j] = 9;

                    if(i - 1 >= 0 && b[i - 1][j] != 1){
                        o[i - 1][j]++;
                    }

                    if(i + 1 < n && b[i + 1][j] != 1){
                        o[i + 1][j]++;
                    }

                    if(j - 1 >= 0 && b[i][j - 1] != 1){
                        o[i][j - 1]++;
                    }

                    if(j + 1 < m && b[i][j + 1] != 1){
                        o[i][j + 1]++;
                    }
                }
            }
        }        

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                cout << o[i][j];
            }
            cout << endl;
        }
    }
 
    return 0;
}