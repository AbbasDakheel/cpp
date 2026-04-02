#pragma once
#include <iostream>
#include <algorithm>
#include <exception>

template<typename  T>
void easyfind(const T &container, int i) {
	//if (static_assert) is false failed and gives an error.
	//static_assert(std::is_same_v<typename T::value_type, int>, "Container must hold integers");
	if (std::is_same_v<typename T::value_type, int> != true) {
		throw std::runtime_error("Container must hold integers");
    }

	// auto ib = container.begin();
	// auto ie = container.end();
	// while (ib != ie) {
	// 	std::cout << "element is : " << *ib << std::endl;
	// 	if (*ib == i) {
	// 		std::cout << "Found: " << *ib << std::endl;
	// 		return;
	// 	}
	// 	++ib;
	// }

	//auto keyword compiler take the type instead of we give it.
	//its usefull when the type is very long or when we use template.
	//std::vector<int>::iterator it = std::find(container.begin(), container.end(), i);
	auto it = std::find(container.begin(), container.end(), i);

    if (it != container.end()) {
        std::cout << "Found: " << *it << std::endl;
    } else {
		throw std::runtime_error("Integer not found in container");
    }

    // if (it != container.end()) {
    //     std::cout << "Found: " << *it << std::endl;
    // } else {
    //     std::cout << "Not found" << std::endl;
    // }

}

