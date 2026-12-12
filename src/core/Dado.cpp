#include "Dado.hpp"
#include <random>


unsigned short int Dado::rolar(numeroDeFaces)
{
	if (numeroDeFaces == 0)
	{
		return 0;
	}

	std::uniform_int_distribution<unsigned short int> dis(1, numeroDeFaces);
	return dis(gen);
}
