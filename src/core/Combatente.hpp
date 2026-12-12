#pragma once
#include <string>

class Combatente
{
private:
	std::string nome;
	unsigned short int hpAtual;
	const unsigned short int maxHp;
	unsigned short int sobrevida;
	unsigned short int armaduraInicial;
	const unsigned short int armaduraAtual;
	bool vivo;
public:
	Combatente();
	Combatente(unsigned short int maximoHP, unsigned short int inicialArmadura);
	~Combatente();
	void receberDano(unsigned short int quantoDano);
	void regenerar(unsigned short int quantaCura);
	void ganharSobrevida(unsigned short int quantaSobrevida);
	void aumentarDefesa(unsigned short int quantoAumenta);
	void restaurarDefesa();
	void resetarStatus();
	unsigned short int getDefesa();
	void resetarSobrevida();
};