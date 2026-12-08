#include <iostream>
#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "Brain.hpp"

int main(){


  // TC02 - 
  // TC03 - 
  // TC04 - 
  // TC05 - 

  // TC01 - Dog and Cat objects Created with Brain;
  std::cout << "\n-----------------\n"
    << "==> TC01 - Dog and Cat objects Created with Brain:"
    << std::endl;

  std::string listCat[10] = {"Cat idea #00", "Cat idea #01"};
  std::string listDog[10] = {"Dog idea #00", "Dog idea #01"};
  
  Cat *kitty = new Cat(listCat);
  std::cout << "TEST 0: " << kitty->getBrain()->getIdea(0) << std::endl;
  std::cout << "TEST 1: " << kitty->getBrain()->getIdea(1) << std::endl;
  std::cout << "TEST 2: " << kitty->getBrain()->getIdea(2) << std::endl;
  delete(kitty);

  Dog *doggo = new Dog(listDog);
  std::cout << "TEST 0: " << doggo->getBrain()->getIdea(0) << std::endl;
  std::cout << "TEST 1: " << doggo->getBrain()->getIdea(1) << std::endl;
  std::cout << "TEST 2: " << doggo->getBrain()->getIdea(2) << std::endl;
  delete(doggo);

  std::cout << "==========================================" << std::endl;

  // TC02 - 
  std::cout << "\n-----------------\n"
    << "==> TC02 - test case:"
    << std::endl;
  
  std::cout << "==========================================" << std::endl;

  // TC03 - 
  std::cout << "\n-----------------\n"
    << "==> TC03 - test case:"
    << std::endl;
  
  std::cout << "==========================================" << std::endl;

   // TC04 - 
  std::cout << "\n-----------------\n"
    << "==> TC04 - test case:"
    << std::endl;

  std::cout << "==========================================" << std::endl;

  // Dog d;
  // Cat c;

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
