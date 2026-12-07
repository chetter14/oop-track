#ifndef CAT_H
#define CAT_H

#include "animal.h"

// Определяем дочерний класс Cat. Cat является Animal
class Cat : public virtual Animal {
 public:
  virtual ~Cat() = default;

 public:
  // Определяем чисто виртуальную функцию из класса Animal
  virtual void speak() override {
    std::cout << "I am a Cat. I'm doing MEOW. My heart sounds like: ";
    heart_.sound();
  }
};

#endif  // CAT_H
