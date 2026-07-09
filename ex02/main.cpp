#include "Array.hpp"
#include <iostream>

int main()
{
    Array<int> a(5);
    Array<int> b(a);
    Array<int> c;

    std::cout << "size of a: "<< a.getSize() << std::endl;
    c = a;
    std::cout << "before assigment change: ";
    for (unsigned int i = 0; i<5; i++)
        std::cout<< c[i] << " ";
    std::cout << std::endl;

    c[0] = 7;
    c[3] = 9;
    std::cout << "After assigment change: ";
    for (unsigned int i = 0; i<5; i++)
        std::cout<< c[i] << " ";
    std::cout << std::endl;

	try
	{
		std::cout << c[10] << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
    return 0;
}