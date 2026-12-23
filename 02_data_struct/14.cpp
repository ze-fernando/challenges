#include <iostream>
#include <string>
#include <set>
using namespace std;


int main(){
    int n;
    set<int> numbers;
    for(int i=0; i<6; i++){
        cout << "Insert the " << i << " number: ";
        cin >> n;
        numbers.insert(n);
    }

    cout << "Different numbers " << numbers.size() << endl;
    
    return 0;
}

