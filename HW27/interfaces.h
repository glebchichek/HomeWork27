#pragma once
#include <iostream>

using namespace std;

struct ISwim // class // interface
{
	virtual void Swim() = 0;
};
struct IFly // class // interface

{
	virtual void Fly() = 0;
};

class Animal // abstract class
{
protected:
	char* name;
	int kg;
public:
	Animal() = default;
	Animal(const char* n, int k)
	{
		name = new char[strlen(n) + 1];
		strcpy_s(name, strlen(n) + 1, n);
		kg = k;
	}
	void Print()
	{
		cout << "Name: " << name << "; Вес: " << kg <<" кг"<< endl;
	}
	virtual ~Animal()
	{
		delete[]name;
	}

	virtual void Continent() = 0;
	virtual void Eat() = 0;
	virtual void Sound() = 0;

};

class Pingwin : public Animal /*наследование*/, public ISwim /*реализация*/ // разделяй и властвуй 
{
	char* continent;
public:
	Pingwin() = default;
	Pingwin(const char* n, int kg, const char* cont) : Animal(n, kg)
	{
		continent = new char[strlen(cont) + 1];
		strcpy_s(continent, strlen(cont) + 1, cont);
	}
	virtual void Eat()
	{
		cout << "Пингвины едят рыбу\n";
	}
	virtual void Sound()
	{
		cout << "Пингвины издают пингвиньи звуки\n";
	}
	virtual void Continent()
	{
		cout << "Пингвины живут в " << continent << "\n";
	}
	// реализация интерфейса ISwim
	virtual void Swim()
	{
		cout << "Пингвины отлично плавают\n";
	}
	//virtual void Fly()
	//{
	//	cout << "Пингвины отлично летают или нет???\n";
	//}
	~Pingwin()
	{
		delete[]continent;
	}
};

class Parrot : public Animal /*наследование*/, public IFly /*реализация*/ // разделяй и властвуй 
{
	char* continent;
	char* type;
public:
	Parrot() = default;
	Parrot(const char* n, int kg, const char* cont, const char* tp) : Animal(n, kg)
	{
		continent = new char[strlen(cont) + 1];
		strcpy_s(continent, strlen(cont) + 1, cont);

		type = new char[strlen(tp) + 1];
		strcpy_s(type, strlen(tp) + 1, tp);
	}
	virtual void Eat()
	{
		cout << "Попугаи едят зерно\n";
	}
	virtual void Sound()
	{
		cout << "Попугаи издают попуганьи звуки\n";
	}
	virtual void Continent()
	{
		cout << "Попугаи живут в " << continent << "\n";
	}
	// реализация интерфейса IFly
	virtual void Fly()
	{
		cout << "Попугаи отлично летают\n";
	}
	~Parrot()
	{
		delete[]continent;
		delete[]type;
	}
};

class Airplane :public IFly {
protected:
	char* name;
	int speed;
	int weight;
	int capacity;
public:
	Airplane() = default;
	Airplane(const char* n, int s, int w, int c) :speed(s), weight(w), capacity(c) {
		name = new char[strlen(n) + 1];
		strcpy_s(name, strlen(n) + 1, n);
	}
	void Print() {
		cout << "Airplane:\n";
		cout << "Name: " << name << endl;
		cout << "Speed: " << speed << endl;
		cout << "Weight: " << weight << endl;
		cout << "Capacity: " << capacity << endl;
	}
	virtual void Fly()
	{
		cout << "Самолеты отлично летают\n";
	}
	~Airplane() {
		delete[]name;
	}
};




