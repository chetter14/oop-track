#include <iostream>

/* Определяем класс предка */
class Animal {
 public:
  virtual ~Animal() = default;

 public:
  /* Виртуальная фу-ия, которая будет переопределена в потомке */
  virtual void eat(std::ostream& os) { os << "Unknown animal"; }
};

/* Наследуемся от Animal */
class Dog : public Animal {
 public:
  /* Переопределяем метод eat() */
  void eat(std::ostream& os) override { os << "Dog is eating"; }
};

/* Наследуемся от Animal */
class Cat : public Animal {
 public:
  /* Переопределяем метод eat() */
  void eat(std::ostream& os) override { os << "Cat is eating"; }
};

/* Функция foo() ожидает Animal; АТД Dog и АТД Cat являются АТД Animal */
void foo(Animal& animal) {
  std::cout << "Currently eating: ";
  /* Применяется динамическое связывание - во время runtime вызывается метод нужного класса */
  animal.eat(std::cout);
  std::cout << std::endl;
}

int main() {
  /* Создаём экземпляры всех классов */
  Animal unknown_animal;
  Dog dog;
  Cat cat;

  /* Передаём в фу-ию foo() */
  foo(unknown_animal);
  foo(dog);
  foo(cat);

  return 0;
}
