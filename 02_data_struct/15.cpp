#include <iostream>
#include <iomanip>
#include <string>
#include <map>
using namespace std;


int main(){
    string product = "";
    map<string, double> products = {
        {"Notebook", 2000.00},
        {"Ssd", 450.00},
        {"Monitor", 1250.00}
    };
    cout << fixed << setprecision(2);

    while(product != "exit"){
        cout << "\n\nInsert 'exit' for exit\n\n"; 
        cout << "Insert the product name: ";
        getline(cin, product);

        if(products.contains(product)){
            cout << "Product " << product << " costs: " << products[product] <<endl;
        } else if(product == "exit"){
            break;
        } else {
            cout << "Product not registed" << endl;
        }

    }
    cout << "Godbye\n";
    
    return 0;
}

