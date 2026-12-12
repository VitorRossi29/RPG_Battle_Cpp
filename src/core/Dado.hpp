#pragma once

class Dado
{
private:
	std::mt19937 gen;
public:
	Dado() : gen(std::random_device{}()) {}

	unsigned short int rolar(numeroDeFaces);
};