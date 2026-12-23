#include <iostream>
using namespace std;

class Vehicle {
    public:
        string model;
};

class Engine {
    public:
        double power;
};

class Car : public Vehicle {
    public:
        Engine motor;

};

int main(){
    Car car;
    car.model = "Civic";
    car.motor.power = 150;

    cout << "Car " << car.model << "\nEngine: " << car.motor.power << endl;
   
    return 0;
}

