#ifndef CAT_HPP
# define CAT_HPP
# include "Animal.hpp"
# include "Brain.hpp"
# include <iostream>

class Cat : public Animal {

  public:
    Cat();
    Cat(std::string _ideas[]);
    Cat(const Cat &other);
    Cat &operator=(const Cat &other);
    ~Cat();

    virtual void makeSound() const ;
    Brain *getBrain() const ;

  private:
    Brain *_brain;
};

#endif