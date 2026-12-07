#ifndef DOG_H
#define DOG_H

#include "animal.h"

// Определяем дочерний класс Dog. Dog является Animal
class Dog : public virtual Animal {
 public:
  virtual ~Dog() = default;

 public:
  // Определяем чисто виртуальную функцию из класса Animal
  virtual void speak() override {
    std::cout << "I am a Dog. I'm doing WOOF. My heart sounds like: ";
    heart_.sound();
  }
};

#endif  // DOG_H
