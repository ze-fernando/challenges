#include <iostream>
using namespace std;

void show_address(string name, string city){
    cout << name << " was born in " << city << endl;
}


int main(){
    string name_a = "Zeco";
    string city_a = "Feira de Santana";
    string name_b = "Madu";
    string city_b = "Itabuna";

    cout << "Show zeco" << endl;
    show_address(name_a, city_a);

    cout << "Show madu" << endl;
    show_address(name_b, city_b);
    return 0;
}

