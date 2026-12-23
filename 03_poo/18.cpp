#include <iostream>
using namespace std;

class Rectangle{
    public:
        double width;
        double height;

    Rectangle(double width, double height)
        : width(width), height(height) {}
    
    public:
        double area(){
            return this->width * this->height;
        }
};

int main(){
    double width, height;
    cout << "Rectangle width: ";
    cin >> width;

    cout << "Rectangle height: ";
    cin >> height;

    Rectangle rectangle(width, height);

    cout << "Rectangle area " << rectangle.area() << endl;
    return 0;
}

