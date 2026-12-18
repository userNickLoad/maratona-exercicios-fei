#include <stdio.h>
#include <iostream>

 using namespace std;


int swap(int v[50], int length){
    int count = 0;
    
    for(int i = 0; i < length; i++){
        for(int j = 0; j < length - i - 1; j++){
            if(v[j] > v[j + 1]){
                int temp = v[j + 1];
                v[j + 1] = v[j];
                v[j] = temp;
                count++;
                
            }
        }
    }
    
    return count;
}
 
int main() {
 
    int n, l, v[50];
    
    cin >> n;
    
    for(int i = 0; i < n; i++){
        cin >> l;
        for(int j = 0; j < l; j++){
            cin >> v[j];

        }
        
        int count = swap(v, l);
        
        cout << "Optimal train swapping takes "  << count <<  " swaps." << endl;
    }
 
    return 0;
}
