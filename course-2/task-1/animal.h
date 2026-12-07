#ifndef ANIMAL_H
#define ANIMAL_H

#include <iostream>
#include "heart.h"

// Определяем родительский класс Animal
class Animal {
 protected:
  Animal() = default;

 public:
  virtual ~Animal() = default;

 public:
  virtual void speak() = 0;

 protected:
  // Любое животное содержит сердце (композиция)
  Heart heart_;
};

#endif  // ANIMAL_H
