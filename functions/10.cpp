#include <iostream>
#include <iomanip>
using namespace std;

void regressive(int n){
    if(n < 1){
        cout << n << endl;
        return;
    }
    cout << n << endl;
    n--;
    regressive(n);
}

int main(){
    int n;
    cout << "Put the number of regressive count: ";
    cin >> n;

    regressive(n);
    return 0;
}

