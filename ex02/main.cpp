#include <iostream>
#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "Brain.hpp"

int main(){


  std::string listCat[10] = {"Cat idea #00", "Cat idea #01"};
  std::string listDog[10] = {"Dog idea #00", "Dog idea #01"};


  // TC01 - Dog and Cat objects Created with Brain;
  std::cout << "\n-----------------\n"
    << "==> TC01 - Dog and Cat objects Created with Brain:"
    << std::endl;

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

  // TC02 - Create array of Animals (half Cats and half Dogs);
  std::cout << "\n-----------------\n"
    << "==> TC02 - Create array of Animals (half Cats and half Dogs):"
    << std::endl;
  
  std::cout << "\n## Create array ##" << std::endl;
  Animal *animalsList[4];
  
  std::cout << "\n## Create objects ##" << std::endl;
  Animal *dogster = new Dog();
  Animal *doggy = new Dog();
  Animal *katty = new Cat();
  Animal *kitto = new Cat();

  *animalsList[0] = *dogster;
  *animalsList[1] = *doggy;
  *animalsList[2] = *katty;
  *animalsList[3] = *kitto;

  std::cout << "\n## Delete objects ##" << std::endl;
  delete(dogster);
  delete(doggy);
  delete(katty);
  delete(kitto);

  std::cout << "==========================================" << std::endl;

  // TC03 - Deep copy (independent memory addresses);
  std::cout << "\n-----------------\n"
    << "==> TC03 - Deep copy (independent memory addresses):"
    << std::endl;

  Animal *deepCopy[2];
  
  Animal *diggy = new Dog(listDog);
  Animal *kitkat = new Cat(listCat);

  *deepCopy[0] = *diggy;
  *deepCopy[1] = *kitkat;

  std::cout << "Address dog original: " << &diggy << std::endl;
  std::cout << "Address dog copy:     " << &deepCopy[0] << std::endl;

  delete(diggy);
  delete(kitkat);

  std::cout << "==========================================" << std::endl;

  // TC04 - Compiler blocks a direct Animal object;
  // std::cout << "\n-----------------\n"
  //   << "==> TC04 - Compiler blocks a direct Animal object:"
  //   << std::endl;

  // Animal forbiden;

  // std::cout << "==========================================" << std::endl;

  return (0);
}
