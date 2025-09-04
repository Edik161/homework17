// homework17.h : включаемый файл для стандартных системных включаемых файлов
// или включаемые файлы для конкретного проекта.

#pragma once
#include <iostream>
#include <cmath> 


class Machine
{
public:
    virtual ~Machine() = default; // Виртуальный деструктор для корректного удаления
    
    
    virtual void go() = 0;           // Движение машины
    virtual void input() = 0;        // Ввод параметров
    virtual void showSpeed() const = 0; // Показать скорость
    virtual double compare() const = 0; // Отношение периметра к площади
};
class Car : public Machine
{
public:
     Car();
    void go() override;           
    void input() override;        
    void showSpeed() const override; 
    double compare() const override; 
    
private:
    double speed;   
    double length;  
    double width;  
};

class Ship : public Machine
{
public:
    Ship();
    void go() override;           
    void input() override;        
    void showSpeed() const override; 
    double compare() const override; 
    
private:
    double speed;   // Скорость в узлах (морских милях в час)
    double radius;  // Радиус корпуса
};

class Plane : public Machine
{
public:
    Plane();
    void go() override;           
    void input() override;        
    void showSpeed() const override; 
    double compare() const override; 
    
private:
    double speed;         
    double wingLength;    
    double wingWidth;    
    double fuselageLength; 
};
