#include <iostream>
#include <iomanip>
#include <cmath>
#include <functional>
using namespace std;

double square(double n){
    cout << "Square ";
    return sqrt(n);
}

double twice(double n){
    cout << "Twice ";
    return n*2;
}

void generic(int n, function<double(double)> func){
    cout << func(n) << endl;
}

int main(){
    int n;
    cout << fixed << setprecision(2);

    cout << "Put the number for double and square: ";
    cin >> n;

    generic(n, twice);
    generic(n, square);

    return 0;
}

