#include <iostream>
#include <iomanip>
using namespace std;

void fn(){
    int n = 10;
    cout << "Variable n inside function: ";
    cout << n << endl;

}

int main(){
    int n = 20;
    cout << "Variable n outside function: ";
    cout << n << endl;

    fn();
    return 0;
}

