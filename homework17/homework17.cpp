// homework17.cpp: определяет точку входа для приложения.
//

#include "homework17.h"
#include <iostream>

using namespace std;
Car::Car() : speed(0), length(0), width(0) {}

void Car::go()
{
    std::cout << "Автомобиль едет по дороге\n";
}

void Car::input()
{
    std::cout << "=== Ввод параметров автомобиля ===\n";
    std::cout << "Введите скорость автомобиля (км/ч): ";
    std::cin >> speed;
    std::cout << "Введите длину автомобиля: ";
    std::cin >> length;
    std::cout << "Введите ширину автомобиля: ";
    std::cin >> width;
}

void Car::showSpeed() const
{
    std::cout << "Скорость автомобиля: " << speed << " км/ч\n";
}

double Car::compare() const
{
    if (length <= 0 || width <= 0) return 0;

    double perimeter = 2 * (length + width);
    double area = length * width;
    return perimeter / area;
}
const double PI = 3.14159265358979323846;

Ship::Ship() : speed(0), radius(0) {}

void Ship::go()
{
    std::cout << "Корабль плывет по воде\n";
}

void Ship::input()
{
    std::cout << "=== Ввод параметров корабля ===\n";
    std::cout << "Введите скорость корабля (узлов): ";
    std::cin >> speed;
    std::cout << "Введите радиус корпуса корабля: ";
    std::cin >> radius;
}

void Ship::showSpeed() const
{
    std::cout << "Скорость корабля: " << speed << " узлов\n";
}

double Ship::compare() const
{
    if (radius <= 0) return 0;
    
    const double PI = 3.14159265358979323846;
    double perimeter = 2 * PI * radius;
    double area = PI * radius * radius;
    return perimeter / area;
}

Plane::Plane() : speed(0), wingLength(0), wingWidth(0), fuselageLength(0) {}

void Plane::go()
{
    std::cout << "Самолет летит в воздухе\n";
}

void Plane::input()
{
    std::cout << "=== Ввод параметров самолета ===\n";
    std::cout << "Введите скорость самолета (км/ч): ";
    std::cin >> speed;
    std::cout << "Введите длину крыла: ";
    std::cin >> wingLength;
    std::cout << "Введите ширину крыла: ";
    std::cin >> wingWidth;
    std::cout << "Введите длину фюзеляжа: ";
    std::cin >> fuselageLength;
}

void Plane::showSpeed() const
{
    std::cout << "Скорость самолета: " << speed << " км/ч\n";
}

double Plane::compare() const
{
    if (wingLength <= 0 || wingWidth <= 0) return 0;
    
    double perimeter = 2 * (wingLength + wingWidth);
    double area = wingLength * wingWidth;
    return perimeter / area;
}


    int main()
    {
        setlocale(LC_ALL, "Rus");
       std::cout << "=== Система управления машинами ===\n\n";
    
    
    Car car;      
    Ship ship;    
    Plane plane;  
    
    
    Machine* machine1 = &car;
    Machine* machine2 = &ship;
    Machine* machine3 = &plane;
    
    std::cout << "=== Ввод параметров машин ===\n";
    
    std::cout << "\nМашина #1 (Автомобиль):\n";
    machine1->input();
    std::cout << "-----------------\n";
    
    std::cout << "\nМашина #2 (Корабль):\n";
    machine2->input();
    std::cout << "-----------------\n";
    
    std::cout << "\nМашина #3 (Самолет):\n";
    machine3->input();
    std::cout << "-----------------\n";
    
    
    std::cout << "\n=== Демонстрация работы машин ===\n";
    
    std::cout << "\nМашина #1 (Автомобиль):\n";
    machine1->go();
    machine1->showSpeed();
    std::cout << "Отношение периметра к площади: " << machine1->compare() << "\n";
    std::cout << "-----------------\n";
    
    std::cout << "\nМашина #2 (Корабль):\n";
    machine2->go();
    machine2->showSpeed();
    std::cout << "Отношение периметра к площади: " << machine2->compare() << "\n";
    std::cout << "-----------------\n";
    
    std::cout << "\nМашина #3 (Самолет):\n";
    machine3->go();
    machine3->showSpeed();
    std::cout << "Отношение периметра к площади: " << machine3->compare() << "\n";
    std::cout << "-----------------\n";
    
    std::cout << "Программа завершена.\n";
    return 0;
}