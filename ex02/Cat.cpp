#include "Cat.hpp"

Cat::Cat() {
    _type = "Cat";
    _brain = NULL;
    std::cout << "Cat " << " is created with default constructor!" << std::endl;
  }

Cat::Cat(std::string _ideas[]) {
  _type = "Cat";
  _brain = new Brain(_ideas);
  std::cout << "Cat " << " is created with string constructor!" << std::endl;
}

Cat::Cat(const Cat &other) : Animal() {
  _type = other._type;
  _brain = other._brain;
  std::cout << "Cat " << " is created with copy constructor!" << std::endl;
}

Cat &Cat::operator=(const Cat &other) {
  if(this != &other) {
    _type = other._type;
    _brain = other._brain;
  }
  std::cout << "Cat " << " is created with copy attribution constructor!" << std::endl;
  return (*this);
}

Cat::~Cat() {
  delete(_brain);
  std::cout << "Cat " << " is destroyed!" << std::endl;
};

void Cat::makeSound() const {
  std::cout << "Cat says meowth meowth!" << std::endl;
}

Brain *Cat::getBrain() const {
  return (this->_brain);
}
