#include <iostream>
#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "Brain.hpp"

int main(){

  std::string list[10] = {"testea", "testeb"};
  
  Cat *kitty = new Cat(list);
  std::cout << "TEST 0: " << kitty->getBrain()->getIdea(0) << std::endl;
  std::cout << "TEST 1: " << kitty->getBrain()->getIdea(1) << std::endl;
  std::cout << "TEST 2: " << kitty->getBrain()->getIdea(2) << std::endl;

  delete(kitty);

  Dog d;
  Cat c;

  // std::cout << b->_ideas[0] << std::endl;
  // const Animal* meta = new Animal();
  // const Animal* j = new Dog();
  // const Animal* i = new Cat();
  // std::cout << j->getType() << " " << std::endl;
  // std::cout << i->getType() << " " << std::endl;
  // i->makeSound(); //will output the cat sound!
  // j->makeSound();
  // meta->makeSound();

  // delete(meta);
  // delete(i);
  // delete(j);


  // WrongAnimal *tche = new WrongCat();
  // tche->makeSound();

  // delete(tche);

  return (0);
}
