#include <iostream>
#include <memory>

// Насколько я понял, то C++ не позволяет реализовать ковариантность, но вот пример возможно демонстрирующий её:

class Profession {
 public:
  ~Profession() = default;
};

class DoctorProfession : public Profession {
 public:
  ~DoctorProfession() = default;
};

class Person {
 public:
  ~Person() = default;

 public:
  virtual std::unique_ptr<Profession> getProfession() {
    return std::move(profession);
  }

 protected:
  std::unique_ptr<Profession> profession;
};

class Doctor : public Person {
 public:
  ~Doctor() = default;

 public:
  std::unique_ptr<Profession> getProfession() override {
    return std::move(profession);
  }
};

// Пример контравариантности:

class Animal {
 public:
  virtual ~Animal() = default;

 public:
  virtual void eat() { ; }
};

class Cat : public Animal {
 public:
  void eat() override { ; }
};

// Очень не уверен, что это правильный пример.
// Но логика такая - Animal мы может передать, но вот конкретный экземпляр класса Cat - нет.
void foo(Animal animal) {
  animal.eat();
}

// Наверное, я не очень понял, как ковариантность и контрвариантность выглядит на практике. Либо C++ не позволяет этого.
