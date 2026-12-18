#include <stdio.h>
#include <iostream>
#include <string>
 
using namespace std;
int main() {
    
    string s;
    char c;
    while(getline(cin, s)){
        int open = 0, close = 0;
        bool correct = true;
        for (int i = 0; i < s.size(); i++) {
            char c = s[i];
            if(c == '('){
                open++;
            }
            if(c == ')'){
                close++;
            }
            if(close > open){
                correct = false;
                break;
            }
        }
        
        if(open != close)
            correct = false;
        
        cout << ((correct)? "correct": "incorrect") << endl;
    }
 
    return 0;
}
