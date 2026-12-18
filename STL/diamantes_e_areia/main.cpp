#include <iostream>
#include <string>

using namespace std;
int main(){
    int n, open, diamonds, out;
    string s;

    cin >> n;
    cin.ignore();

    for(int i = 0; i < n; i++){
        open = 0; 
        diamonds = 0;
        getline(cin, s);

        for(int j = 0; j < s.size(); j++){
            if(s[j] == '<'){
                open++;
            }
            else if(s[j] == '>' && open > 0){
                open--;
                diamonds++;
            }
        }
        cout << diamonds << endl;

    }

    return 0;
}