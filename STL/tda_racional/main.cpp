#include <iostream>
#include <cstdio>

using namespace std;

typedef struct {
    int n;
    int d;
} Racional;

int smalfn(int a, int b){
    if(a < 0){
        a = (-1)*a;
    }

    if(b < 0){
        b = (-1)*b;
    }

    return (a < b)? a: b;
}

void soma(Racional r1, Racional r2, Racional *end){

    end->n = (r1.n * r2.d) + (r2.n * r1.d);
    end->d = r1.d * r2.d;
}

void sub(Racional r1, Racional r2, Racional *end){
    end->n = (r1.n * r2.d) - (r2.n * r1.d);
    end->d = r1.d * r2.d;
}

void mult(Racional r1, Racional r2, Racional *end){
    end->n = r1.n * r2.n;
    end->d = r1.d * r2.d;
}

void div(Racional r1, Racional r2, Racional *end){
    end->n = r1.n * r2.d;
    end->d = r1.d * r2.n;
}

void simplefy(Racional e, Racional *r){
    r->n = e.n;
    r->d = e.d;
    int smallest = smalfn(r->n, r->d);

    if(r->n % smallest == 0 && r->d % smallest == 0){
        r->n = r->n / smallest;
        r->d = r->d / smallest;

    }

    int divisor = 2;
    while(divisor <= smallest){
        if(r->n % divisor == 0 && r->d % divisor == 0){
            r->n = r->n / divisor;
            r->d = r->d / divisor;

            smallest = smalfn(r->n, r->d);
            continue;
        }
        divisor++;
    }
}

int main(){
    int n;

    Racional r1, r2;

    char op, trash;

    cin >> n;
    
    Racional *respostas = new Racional[2 * n];

    for(int i = 0; i < n; i++){

        scanf("%d / %d %c %d / %d", &r1.n, &r1.d, &op, &r2.n, &r2.d);

        switch(op){
            case '+':
                soma(r1, r2, &respostas[i*2]);
                break;
            case '-':
                sub(r1, r2, &respostas[i*2]);
                break;
            case '*':
                mult(r1, r2, &respostas[i*2]);
                break;
            case '/':
                div(r1, r2, &respostas[i*2]);
                break;
        }

        simplefy(respostas[i*2], &respostas[i*2+1]);

    }

    for(int i = 0; i < n; i++){
        r1 = respostas[i*2];
        r2 = respostas[i*2 + 1];
        cout << r1.n << "/" << r1.d << " = " << r2.n << "/" << r2.d << endl;
    }

    free(respostas);

    return 0;
}