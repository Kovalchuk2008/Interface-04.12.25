#include <iostream>
#include <string>
using namespace std;


struct IPrint
{
	virtual void PrintConsole() = 0;
};

class Transport
{
protected:
	string model;
	double price;
public:
	Transport() { price = 0; }
	Transport(string m, double p) { model = m, price = p; }
};


class Car : public Transport
{
	string wheel;
	string oil;
	string color;
public:
	Car() {}
	Car(string w, string o, string c)
	{
		wheel = w;
		oil = o;
		color = c;
	}
	virtual void PrintConsole()
	{
		cout << model << price << wheel << oil << color << endl;
	}
};


class Airplane : public Transport
{
	string oil;
	int pass;
	int year;
public:
	Airplane() { pass = 0, year = 0; }
	Airplane(string o, int p, int y)
	{
		oil = o;
		pass = p;
		year = y;
	}
	virtual void PrintConsole()
	{
		cout << "Model: " << model << "Price: " << price << "Oil: " << oil << "Pass: " << pass << "Year: " << year << endl;
	}
};




class Animal :IPrint
{
protected:
	string name;
	int weight;
	int age;
public:
	Animal() { weight = 0, age = 0; }
	Animal(string n, int w, int a)
	{
		name = n;
		weight = w;
		age = a;
	}
	virtual void PrintConsole()
	{
	}
};


class Penguin : public Animal
{
	string color;
};






int main()
{
	IPrint* ptr = new Car("Porsche", 200000, "4 wheel", "Gas", "Black");

}