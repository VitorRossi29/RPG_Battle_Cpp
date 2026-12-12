#include "Combatente.hpp"

Combatente::Combatente() :
	maxHp(10),
	hpAtual(maxHp),
	sobrevida(0),
	armaduraInicial(6),
	armaduraAtual(armaduraInicial),
	vivo(true)
{
}

Combatente::Combatente(unsigned short int maximoHP, unsigned short int inicialArmadura) :
	maxHP(maximoHP),
	hpAtual(maxHP),
	sobrevida(0),
	armaduraInicial(inicialArmadura),
	armaduraAtual(armaduraInicial),
	vivo(true)
{
}

Combatente::~Combatente()
{
}

void Combatente::receberDano(unsigned short int quantoDano)
{
	if (vivo == false)
		return;
	else
	{
		if (sobrevida > 0)
		{
			// A Sobrevida providenciada pelo escudo
			// Serve como uma camada extra de reducao de dano
			// Reduz a sobrevida pelo dano
			if (sobrevida >= quantoDano) // Mais sobrevida que dano
			{
				sobrevida -= quantoDano;
				quantoDano = 0;
				return;
			}
			else // Mais dano que sobrevida
			{
				quantoDano -= sobrevida;
				sobrevida = 0;
			}
		}
		if (quantoDano > hpAtual)
		{
			hpAtual = 0;
			vivo = false;
		}
		else
			hpAtual -= quantoDano;
	}
}

void Combatente::regenerar(unsigned short int quantaCura)
{
	if (vivo == false)
		return;
	else
	{
		if (quantaCura > maxHp)
		{
			hpAtual = maxHp;
		}
		else
		{
			hpAtual += quantaCura;
		}
	}
}

void Combatente::ganharSobrevida(unsigned short int quantaSobrevida)
{
	if (vivo == false)
		return;
	sobrevida += quantaSobrevida;
}

void Combatente::aumentarDefesa(unsigned short int quantoAumenta)
{
	if (vivo == false)
		return;
	armaduraAtual += quantoAumenta;
}

void Combatente::restaurarDefesa()
{
	armaduraAtual = armaduraInicial;
}

void Combatente::resetarStatus()
{
	armaduraAtual = armaduraInicial;
	hpAtual = maxHp;
}

unsigned short int Combatente::getDefesa()
{
	return armaduraAtual;
}

void Combatente::resetarSobrevida()
{
	sobrevida = 0;
}
