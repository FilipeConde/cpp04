#include "Brain.hpp"

Brain::Brain() {
    std::cout << "Brain default constructor called." << std::endl;
}

Brain::Brain(std::string list[]) {
    int i = 0;

    while(!list[i].empty()){
        _ideas[i] = list[i];
        i++;
    }
    std::cout << "Brain string constructor called." << std::endl;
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

const std::string &Brain::getIdea(int index){
    return (_ideas[index]);
}