#pragma once
#include "Combatente.hpp"
#include "Dado.hpp"

enum class tipoAcao
{
	ESPADA,
	MACHADO,
	ESCUDO,
	DESVIAR,
	POCAO,
	MISSEIS_MAGICOS
};

class Acao
{
private:
	tipoAcao tipoDeAcao;
	Combatente alvoDaAcao;
	Dado dadinho;
public:
	Acao(tipoAcao tipoDaAcao, Combatente* alvo);
	void realizarAcao();
	void atacarComEspada();
	void atacarComMachado();
	void defenderSeComEscudo();
	void focarEmDesviar();
	void tomarPocao();
	void atacarComMisseisMagicos();
	void atacar(unsigned short int dadoAcerto, unsigned short int dadoDano);
};