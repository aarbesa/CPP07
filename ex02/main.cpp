#include "Array.hpp"

int main()
{
	std::cout << "--------------TEST WITHOUT PARAM------------------------" << std::endl;

    Array<double> array1;
    std::cout << "Array1 size: " << array1.getSize() << std::endl;  

	Array<std::string> array6;
    std::cout << "Array6 size: " << array6.getSize() << std::endl;

	Array<int> array7;
    std::cout << "Array7 size: " << array7.getSize() << std::endl;  

	std::cout << "---------------TEST WITH PARAM-----------------------" << std::endl;


    Array<double> array2(67);
    std::cout << "Array2 size: " << array2.getSize() << std::endl;


	std::cout << "-------------OPERATOR AND COPY-------------------------" << std::endl;

    array1 = array2;
    array1[2] = 3.14;
    std::cout << "Array1[2]: " << array1[2] << std::endl;
    std::cout << "Array2[2]: " << array2[2] << std::endl; 

    Array<double> array4(array2); 
    array4[0] = 10.0;

    std::cout << "Array2[0]: " << array2[0] << std::endl; 
    std::cout << "Array4[0]: " << array4[0] << std::endl;


	std::cout << "---------------TEST EXCEPTION-----------------------" << std::endl;


	// try 
	// {
	// 	const Array<int> a(5);
	// 	Array<int> b(5);
	// 	// a[1] = 27;
	// 	b[1] = 27; 
	// 	std::cout << "Modified element is now: ";
	// 	std::cout << a[1] << "; and ";
	// 	std::cout << b[1] << std::endl;
	// }
	// catch (std::exception const & e)
	// {
	// 	std::cout << e.what() << std::endl;
	// }

    
    try
    {
        array1[100]; 
    }
    catch (const std::out_of_range &e)
    {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }

    return 0;
	
}

