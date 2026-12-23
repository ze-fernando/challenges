#include <iostream>
#include <string>
#include <cctype>
using namespace std;


int main(){
    string name;

    cout << "Insert the name: ";
    getline(cin, name);

    name.erase(0, name.find_first_not_of(" \t\n\r"));
    name.erase(name.find_last_not_of(" \t\n\r") + 1);

    for (char& c : name) {
        c = toupper(static_cast<unsigned char>(c));
    }

    cout << name << endl;
    
    return 0;
}

