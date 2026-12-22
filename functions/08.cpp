#include <iostream>
#include <iomanip>
using namespace std;

double total(double price, int quantity){
    return price * quantity;
}


int main(){
    int qtd;
    double price, result;
    cout << fixed << setprecision(2);

    cout << "Put the product quantity: ";
    cin >> qtd;

    cout << "Put the product price: ";
    cin >> price;

    result = total(price, qtd);

    cout << "The product costs: " << result <<endl;

    return 0;
}

