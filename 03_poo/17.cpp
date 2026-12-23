#include <iostream>
using namespace std;

class Book {
    public:
        string title;
    
    Book(string title) : title(title) {}
    /*{
        this->title = title;
    } */
    
    
};

int main(){
    Book harry_potter("Harry Potter and Philosophal Stone"); // With constructor
    Book hunger_games{"The Hunger Games"}; // Without constructor

    cout << harry_potter.title << endl;
    cout << hunger_games.title << endl;
    return 0;
}

