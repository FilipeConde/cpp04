#include <iostream>
#include "Animal.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"
#include "Dog.hpp"

int main(){

  const Animal* meta = new Animal();
  const Animal* j = new Dog();
  const Animal* i = new Cat();
  std::cout << j->getType() << " " << std::endl;
  std::cout << i->getType() << " " << std::endl;
  i->makeSound(); //will output the cat sound!
  j->makeSound();
  meta->makeSound();

  // Animal a;
  // Animal b(a);

  // a.makeSound();
  // b.makeSound();

  // Cat c;
  // Dog d;

  // c.makeSound();
  // d.makeSound();

  // WrongCat tche;
  // tche.makeSound();

  return (0);
}
