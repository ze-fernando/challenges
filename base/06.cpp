#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "Put a integer number: ";
    cin >> n;

    for(int i =0; i <=n; i++){
        cout << i;
        if(i < n){
            cout << "-";
        }
    }
    cout << "\n";
    return 0;
}
