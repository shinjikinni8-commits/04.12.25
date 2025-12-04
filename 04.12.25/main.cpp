#include <iostream>
#include <string>
using namespace std;

class IPrint
{
public:
    virtual void PrintConsole() = 0;
    virtual ~IPrint() = default;
};

class Transport : public IPrint
{
protected:
    string model;
    double price;

public:
    Transport() : price(0) {}
    Transport(const string& m, double p) : model(m), price(p) {}

    virtual void PrintConsole() override = 0;
};

class Animal : public IPrint
{
protected:
    string name;
    int weight;

public:
    Animal() : weight(0) {}
    Animal(const string& n, int w) : name(n), weight(w) {}

    virtual void PrintConsole() override = 0;
};

class Car : public Transport
{
public:
    Car() : Transport() {}
    Car(const string& m, double p) : Transport(m, p) {}

    void PrintConsole() override
    {
        cout << "Car: " << model << ", Price: " << price << " $" << endl;
    }
};

class Airplane : public Transport
{
public:
    Airplane() : Transport() {}
    Airplane(const string& m, double p) : Transport(m, p) {}

    void PrintConsole() override
    {
        cout << "Airplane: " << model << ", Price: " << price << " $" << endl;
    }
};

class Penguin : public Animal
{
public:
    Penguin() : Animal() {}
    Penguin(const string& n, int w) : Animal(n, w) {}

    void PrintConsole() override
    {
        cout << "Penguin: " << name << ", Weight: " << weight << " kg" << endl;
    }
};

class Dog : public Animal
{
public:
    Dog() : Animal() {}
    Dog(const string& n, int w) : Animal(n, w) {}

    void PrintConsole() override
    {
        cout << "Dog: " << name << ", Weight: " << weight << " kg" << endl;
    }
};

int main()
{
    IPrint* objects[] = {
        new Car("Toyota Camry", 35000),
        new Airplane("Boeing 737", 100000000),
        new Penguin("Kowalski", 15),
        new Dog("Rex", 25)
    };

    for (int i = 0; i < 4; ++i)
        objects[i]->PrintConsole();

    for (int i = 0; i < 4; ++i)
        delete objects[i];
}