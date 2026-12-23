#include <iostream>
#include <string>
using namespace std;


int main(){
    const int n = 5;
    string names[n];
    for(int i = 0; i < n; i++){
        cout << "Insert the name: ";
        cin >> names[i];
    }

    for(int i=n -1; i>=0; i--){
        cout << "Name in position " << i << " " << names[i] << endl;
    }
    return 0;
}

