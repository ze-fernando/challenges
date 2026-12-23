#include <iostream>
#include <string>
#include <tuple>
using namespace std;


int main(){
    tuple<double, double> coordinate(1.2, 3.4);
    //pair<double, double> coordinate(1.2, 3.4);
    
    cout << "X: " << get<0>(coordinate) << endl;
    cout << "Y: " << get<1>(coordinate) << endl;

    return 0;
}

