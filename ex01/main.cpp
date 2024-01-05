#include "iter.hpp"


int main() 
{

	std::cout << "--------------------------------------" << std::endl;

    int intArray[5] = {1, 2, 3, 4, 5};

    std::cout << "INT ARRAY\n";
    iter(intArray, 5, printElement);
    std::cout << std::endl;

	std::cout << "--------------------------------------" << std::endl;


    double doubleArray[5] = {1.1, 2.2, 3.3, 4.4, 5.5};

    std::cout << "DOUBLE ARRAY\n";
    iter(doubleArray, 5, printElement);
    std::cout << std::endl;


	std::cout << "--------------------------------------" << std::endl;



	std::string stringArray[5] = {"arbesa", "abdyli", "42", "aabdyli", "!!@#$%^&*()"};

	std::cout << "STRING ARRAY" << std::endl;
	iter(stringArray, 5, printElement);
    std::cout << std::endl;


	

    return 0;
}