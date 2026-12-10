#ifndef VEHICLE_H
#define VEHICLE_H

#include <iostream>

class Vehicle {
 public:
  ~Vehicle() = default;

 public:
  // В классе родителя определяем одну фу-ию (одну для примера)
  virtual void move() { std::cout << "Vehicle moves" << std::endl; }
};

class Car : public Vehicle {
 public:
  // В классе наследника специализируем фу-ию из класса родителя
  virtual void move() override { std::cout << "Car moves" << std::endl; }

  // В классе наследника расширяем функционал класса родителя,
  // добавляем для Car возможность поменять шины
  void change_tire() { std::cout << "Changing a car tire" << std::endl; }
};

#endif  // VEHICLE_H
