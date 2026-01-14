#include "interfaces.h"
#include <iostream>
using namespace std;

class Ship :public ISwim
{
public:
	virtual void Swim()
	{
		cout << "Корабль может плавать\n";
	}
};

void Func(ISwim* ptr)
{
	ptr->Swim();
}

void StartFlyingAll(IFly** arr, int size)
{
	for (int i = 0; i < size; i++)
	{
		cout << "Объект " << i + 1 << ": ";
		arr[i]->Fly();
	}
}

int main()
{
	system("chcp 1251");
	system("cls");
	Pingwin pg("Линуксоид", 10, "Северная Америка");
	pg.Print();
	pg.Eat();
	pg.Sound();
	pg.Swim();
	pg.Continent();


	Parrot p1("Kesha", 1, "South America", "Ara");
	Airplane a2("Airbus", 850, 170000, 180);

	IFly* flyers[] = { &p1, &a2 };

	StartFlyingAll(flyers, 2);


	/*
	* 1. Создать класс Попугай на основе Animal, реализовать нужные интерфейсы
	* 2. Создать класс Самолет, и реализовать нужный интерфейс.
	* 3. Создать функцию, который может работать и с объектом класса самолет, и с объектом класса попугай !!
	*/

}



