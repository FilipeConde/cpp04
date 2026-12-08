#ifndef DOG_HPP
# define DOG_HPP
# include "Animal.hpp"
# include "Brain.hpp"
# include <iostream>

class Dog : public Animal {

  public:
    Dog();
    Dog(std::string _ideas[]);
    Dog(const Dog &other);
    Dog &operator=(const Dog &other);
    virtual ~Dog();

    virtual void makeSound() const ;
    Brain *getBrain() const ;

  private:
    Brain *_brain;

};

#endif