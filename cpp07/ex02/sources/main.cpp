#include "../headers/Array.hpp"


#define MAX_VAL 750
int main(int, char**)
{
    Array<int> numbers(MAX_VAL);
    int* mirror = new int[MAX_VAL];
    srand(time(NULL));
    for (int i = 0; i < MAX_VAL; i++)
    {
        const int value = rand();
        numbers[i] = value;
        mirror[i] = value;
    }
    //SCOPE
    {
        Array<int> tmp = numbers;
        Array<int> test(tmp);
		// std::cout << "1 element number: " << numbers[0] << ", 1 element tmp: " << tmp[0] << std::endl;
		// numbers[0] = 11;
		// std::cout << "1 element number: " << numbers[0] << ", 1 element tmp: " << tmp[0] << std::endl;
    }

    for (int i = 0; i < MAX_VAL; i++)
    {
        if (mirror[i] != numbers[i])
        {
            std::cerr << "didn't save the same value!!" << std::endl;
            return 1;
        }
    }
    try
    {
        numbers[-2] = 0;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    try
    {
        numbers[MAX_VAL] = 0;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    for (int i = 0; i < MAX_VAL; i++)
    {
        numbers[i] = rand();
    }
    delete [] mirror;//
    return 0;
}

// int main() {
// 	try {
// 		Array<int> arr1;
// 		std::cout << "arr1 size: " << arr1.size() << std::endl;


// 		Array<int> arr2(5);
// 		std::cout << "arr2 size: " << arr2.size() << std::endl;
// 		//std::cout << arr2[-1] << ", " << std::endl;

// 		std::cout << "arr2 elements just initialized: ";
//         for (unsigned int i = 0; i < arr2.size(); ++i) {
//             std::cout << arr2[i] << ", ";
//         }
//         std::cout << std::endl;

// 		for (unsigned int i = 0; i < arr2.size(); ++i) {
//             arr2[i] = i * 10;
//         }
//         std::cout << "arr2 elements after accessed and modified: ";
//         for (unsigned int i = 0; i < arr2.size(); ++i) {
//             std::cout << arr2[i] << ", ";
//         }
//         std::cout << std::endl;

// 		std::cout << "try to access out of bounds: ";
// 		std::cout << arr2[6];

// 	} catch(const std::exception &e) {
// 		std::cout << "Caught exception: " << e.what() << std::endl;
// 	}

// 	try {

// 		Array<char> arr3(3);
// 		std::cout << "arr3 size: " << arr3.size() << std::endl;
// 		std::cout << "arr3 elements just initialized: ";
//         for (unsigned int i = 0; i < arr3.size(); ++i) {
//             std::cout << arr3[i] << ", ";
//         }
//         std::cout << std::endl;

// 		for (unsigned int i = 0; i < arr3.size(); ++i) {
//             arr3[i] = i * 1 + 65;
//         }
// 		std::cout << "arr3 elements after accessed and modified: ";
//         for (unsigned int i = 0; i < arr3.size(); ++i) {
//             std::cout << arr3[i] << ", ";
//         }
//         std::cout << std::endl;

// 	} catch(const std::exception &e) {
// 		std::cout << "Caught exception: " << e.what() << std::endl;
// 	}

// 	try {
// 		Array<std::string> arr4(10);
// 		std::cout << "arr4 size: " << arr4.size() << std::endl;
// 		std::cout << "arr4 elements just initialized: ";
//         for (unsigned int i = 0; i < arr4.size(); ++i) {
//             std::cout << arr4[i] << ", ";
//         }
//         std::cout << std::endl;

// 		for (unsigned int i = 0; i < arr4.size(); ++i) {
//             arr4[i] = "hello" + std::to_string(i + 1);
//         }
// 		std::cout << "arr4 elements after accessed and modified: ";
//         for (unsigned int i = 0; i < arr4.size(); ++i) {
//             std::cout << arr4[i] << ", ";
//         }
//         std::cout << std::endl;

// 		std::cout << "try to access last element: ";
// 		std::cout << arr4[9];
// 		std::cout << std::endl;

// 		std::cout << "try to access out of bounds: ";
// 		std::cout << arr4[10];

// 	} catch(const std::exception &e) {
// 		std::cout << "Caught exception: " << e.what() << std::endl;
// 	}


// 	//const object
// 	try {
// 		const Array<int> arr5(5);
// 		std::cout << "first index is: " << arr5[0] << std::endl;
		
// 	}catch(const std::exception &e) {
// 		std::cout << "Caught exception: " << e.what() << std::endl;
// 	}
// }