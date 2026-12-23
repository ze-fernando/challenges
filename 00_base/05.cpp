#include <iostream>
using namespace std;

int main(){
    int a, b;
    cout << "Put 2 integer numbers: ";
    cin >> a >> b;

    if(a > 0 && b > 0){
        cout << "Both positive" << endl;
    } else if (a > 0){
        cout << "Fisrt positive" << endl;
    } else if (b > 0){
        cout << "Last positive" << endl;
    } else {
        cout << "No positive" << endl;
    }
    return 0;
}