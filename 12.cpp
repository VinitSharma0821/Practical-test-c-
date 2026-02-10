#include <iostream>
using namespace std;

class Laptop {
private:
    string name;
    int price;
    string processor;

public:
    Laptop(string n, int p, string pr) {
        name = n;
        price = p;
        processor = pr;
    }

    void display() {
        cout << "Laptop: " << name
             << ", Price: " << price
             << ", Processor: " << processor << endl;
    }
};


class BankAccount {
private:
    int accountNumber;
    double balance;
    string ownerName;

public:
    BankAccount(int acc, string name, double bal) {
        accountNumber = acc;
        ownerName = name;
        balance = bal;
    }

    void credit(double amount) {
        balance += amount;
    }

    void debit(double amount) {
        balance -= amount;
    }

    void displayBalance() {
        cout << "Owner: " << ownerName
             << ", Balance: " << balance << endl;
    }
};


class Shape {
protected:
    string color;

public:
    virtual double area() = 0;       
    virtual void displayDetails() = 0;
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r, string c) {
        radius = r;
        color = c;
    }

    double area() {
        return 3.14 * radius * radius;
    }

    void displayDetails() {
        cout << "Circle | Color: " << color
             << " | Area: " << area() << endl;
    }
};

class Rectangle : public Shape {
private:
    double length, width;

public:
    Rectangle(double l, double w, string c) {
        length = l;
        width = w;
        color = c;
    }

    double area() {
        return length * width;
    }

    void displayDetails() {
        cout << "Rectangle | Color: " << color
             << " | Area: " << area() << endl;
    }
};


class Vehicle {
public:
    virtual void startEngine() = 0;
    virtual void drive() = 0;
};

class Car : public Vehicle {
public:
    void startEngine() {
        cout << "Car engine started" << endl;
    }

    void drive() {
        cout << "Car is driving" << endl;
    }
};

class Bike : public Vehicle {
public:
    void startEngine() {
        cout << "Bike engine started" << endl;
    }

    void drive() {
        cout << "Bike is driving" << endl;
    }
};

int main() {

    Laptop l1("Dell", 60000, "i5");
    l1.display();

    cout << endl;


    BankAccount acc(101, "Alice", 5000);
    acc.credit(1000);
    acc.debit(500);
    acc.displayBalance();

    cout << endl;

    Shape* shapes[2];
    shapes[0] = new Circle(5, "Red");
    shapes[1] = new Rectangle(4, 6, "Blue");

    for (int i = 0; i < 2; i++) {
        shapes[i]->displayDetails();
    }

    cout << endl;

    Vehicle* vehicles[2];
    vehicles[0] = new Car();
    vehicles[1] = new Bike();

    for (int i = 0; i < 2; i++) {
        vehicles[i]->startEngine();
        vehicles[i]->drive();
    }

    return 0;
}
