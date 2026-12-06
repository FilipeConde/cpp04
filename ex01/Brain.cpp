#include "Brain.hpp"

Brain::Brain() {
    std::cout << "Brain default constructor called." << std::endl;
}

Brain::Brain(const Brain &other) : _ideas(other._ideas) {
    std::cout << "Brain copy constructor called." << std::endl;
}

Brain &Brain::operator=(const Brain &other) {
    std::cout << "Brain copy by attribution constructor called." << std::endl;
    if(this != &other){
        int i = 0;
        while(!other._ideas[i].empty())
        _ideas[i] = other._ideas[i];
        i++;
    }
    return (*this);
}

Brain::~Brain() {
    std::cout << "Brain destructor called." << std::endl;
}
