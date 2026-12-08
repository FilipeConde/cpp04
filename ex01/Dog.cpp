#include "Dog.hpp"

Dog::Dog() {
  _type = "Dog";
  _brain = NULL;
  std::cout << "Dog " << " is created with default constructor!" << std::endl;
}

Dog::Dog(std::string _ideas[]) {
  _type = "Dog";
  _brain = new Brain(_ideas);
  std::cout << "Dog " << " is created with string constructor!" << std::endl;
}

Dog::Dog(const Dog &other) : Animal() {
  _type = other._type;
  _brain = other._brain;
  std::cout << "Dog " << " is created with copy constructor!" << std::endl;
}

Dog &Dog::operator=(const Dog &other) {
  if(this != &other) {
    _type = "Dog";
    _brain = other._brain;
  }
  std::cout << "Dog " << " is created with copy attribution constructor!" << std::endl;
  return (*this);
}

Dog::~Dog() {
  delete(_brain);
  std::cout << "Dog " << " is destroyed!" << std::endl;
};

void Dog::makeSound() const {
  std::cout << "Dog says woof woof!" << std::endl;
}

Brain *Dog::getBrain() const {
  return (this->_brain);
}