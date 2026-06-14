#include <iostream>
using namespace std;

int sum(int a, int b){
    int s = a + b;
    cout << s << endl;
    return s;
}

double sum(double a, double b){
    cout << (a + b) << endl;
    return a +b;
}

int sum(int a, int b, int c) {
    cout << a + b + c;
    return (a +b + c);
}


int main(){
    sum(6, 7);
    sum(17, 2);
    sum(5, 7);
    sum(1.5, 11.2);
    sum(1, 2, 3);

    return 0;
}