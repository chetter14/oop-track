#include "animal.h"
#include "cat.h"
#include "dog.h"

#include <iostream>
#include <memory>

// В качестве параметра ожидаем Animal. Используем полиморфизм.
void tellAboutYourself(std::shared_ptr<Animal> animal) {
  std::cout << "Who are you, animal?\n\t";
  animal->speak();
}

int main() {
  auto dog = std::make_shared<Dog>();
  auto cat = std::make_shared<Cat>();

  tellAboutYourself(dog);
  tellAboutYourself(cat);

  return 0;
}
