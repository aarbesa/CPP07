#ifndef ARRAY_HPP
# define ARRAY_HPP

# include <iostream>
# ifndef CLASS
#  define CLASS(x, y) std::cout << "Called " << x << " of class " << y << std::endl
# endif

template <typename T>
class Array
{
    private:
		T* data;
    	unsigned int size;

    public:
        Array();
		Array(unsigned int n);
        ~Array();
        Array(const Array&);
        Array& operator= (const Array&);

		T & operator[](unsigned int index);

		const T & operator[](unsigned int index) const ;


		unsigned int getSize() const;
};

#include "Array.tpp"

#endif
