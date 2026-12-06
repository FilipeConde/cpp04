#include "Brain.hpp"

Brain::Brain(std::string list[]) {
    int i = 0;

    std::cout << "TEST inner" << list[0] << std::endl;
    while(!list[i].empty()){
        _ideas[i] = list[i];
        std::cout << "TEST innerst" << _ideas[i] << std::endl;
        i++;
    }
    std::cout << "Brain default constructor called." << std::endl;
}

Brain::Brain(const Brain &other) {
    int i = 0;

    while(!other._ideas[i].empty()){
        _ideas[i] = other._ideas[i];
        i++;
    }
    std::cout << "Brain copy constructor called." << std::endl;
}

Brain &Brain::operator=(const Brain &other) {
    std::cout << "Brain copy by attribution constructor called." << std::endl;
    if(this != &other){
        int i = 0;
        while(!other._ideas[i].empty()){
            _ideas[i] = other._ideas[i];
            i++;
        }
    }
    return (*this);
}

Brain::~Brain() {
    std::cout << "Brain destructor called." << std::endl;
}
