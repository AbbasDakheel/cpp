#include "../headers/Bureaucrat.hpp"
#include <iostream>

int main() {

    // try {
    //     Bureaucrat office2("office2", 11);
    //     std::cout << office2 << std::endl;
    //     Form    form24("form24", 10, 5);
    //     std::cout << form24 << std::endl;
    //     form24.beSigned(office2);
    // } catch (const std::exception& e) {
    //     std::cerr << "Exception caught: " << e.what() << std::endl;
    // }
    // try {
    //     Bureaucrat office2("office2", 11);
    //     std::cout << office2 << std::endl;
    //     Form    form24("form24", 10, 5);
    //     std::cout << form24 << std::endl;
    //     office2.incrementGrade();
    //     form24.beSigned(office2);
    // } catch (const std::exception& e) {
    //     std::cerr << "Exception caught: " << e.what() << std::endl;
    // }
    try {
        Bureaucrat office2("office2", 9);
        std::cout << office2 << std::endl;
        Form    form24("form24", 10, 5);
        std::cout << form24 << std::endl;
        office2.signForm(form24);
    } catch (const std::exception& e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }
    try {
        Bureaucrat office2("office2", 11);
        std::cout << office2 << std::endl;
        Form    form24("form24", 10, 5);
        std::cout << form24 << std::endl;
        office2.signForm(form24);
    } catch (const std::exception& e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }

}