#include <iostream>
#include "../headers/MutantStack.hpp"
#include <list>
#include <vector>

int main() {

    MutantStack<int> mstack;

    mstack.push(5);
    mstack.push(17);

    std::cout << "Top element: " << mstack.top() << std::endl;
    mstack.pop();
    std::cout << "Size after pop: " << mstack.size() << std::endl;

    mstack.push(3);
    mstack.push(5);
    mstack.push(737);
    mstack.push(0);

    std::cout << "Iterating through MutantStack:" << std::endl;
    MutantStack<int>::iterator it = mstack.begin();
    MutantStack<int>::iterator ite = mstack.end();
    while (it != ite) {
        std::cout << *it << std::endl;
        ++it;
    }

    std::stack<int> s(mstack);
    std::cout << "Top element of copied stack: " << s.top() << std::endl;





	// std::list<int> mstack;

    // mstack.push_back(5);
    // mstack.push_back(17);

    // std::cout << "Top element: " << mstack.back() << std::endl;
    // mstack.pop_front();
    // std::cout << "Size after pop: " << mstack.size() << std::endl;

    // mstack.push_back(3);
    // mstack.push_back(5);
    // mstack.push_back(737);
    // mstack.push_back(0);

    // std::cout << "Iterating through MutantStack:" << std::endl;
    // std::list<int>::iterator it = mstack.begin();
    // std::list<int>::iterator ite = mstack.end();
    // while (it != ite) {
    //     std::cout << *it << std::endl;
    //     ++it;
    // }

    // std::list<int> s(mstack);
    // std::cout << "Top element of copied stack: " << s.back() << std::endl;



	// std::vector<int> mstack;



    // mstack.push_back(5);
    // mstack.push_back(17);

    // std::cout << "Top element: " << mstack.back() << std::endl;
    // mstack.erase(mstack.begin());
    // std::cout << "Size after pop: " << mstack.size() << std::endl;

    // mstack.push_back(3);
    // mstack.push_back(5);
    // mstack.push_back(737);
    // mstack.push_back(0);

    // std::cout << "Iterating through MutantStack:" << std::endl;
    // std::vector<int>::iterator it = mstack.begin();
    // std::vector<int>::iterator ite = mstack.end();
    // while (it != ite) {
    //     std::cout << *it << std::endl;
    //     ++it;
    // }

    // std::vector<int> s(mstack);
    // std::cout << "Top element of copied stack: " << s.back() << std::endl;

    return 0;
}
