#include <iostream>
#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "Brain.hpp"

int main(){

  std::string list[10] = {"testea", "testeb"};

  // std::cout << "TEST " << list[1].empty() << std::endl;
  
  Brain *b = new Brain(list);
  std::cout << "TEST 0: " << b->_ideas[0] << std::endl;
  std::cout << "TEST 1: " << b->_ideas[1] << std::endl;
  std::cout << "TEST 2: " << b->_ideas[2] << std::endl;

  delete(b);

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
