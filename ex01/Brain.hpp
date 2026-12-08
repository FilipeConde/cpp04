#ifndef BRAIN_HPP
# define BRAIN_HPP
# include <string>
# include <iostream>

class Brain {
    public:
        Brain();
        Brain(std::string _ideas[]);
        Brain(const Brain &other);
        Brain &operator=(const Brain &other);
        ~Brain();

        const std::string &getIdea(int index);
        
    private:
        std::string _ideas[100];
};

#endif