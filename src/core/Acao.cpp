#include "Acao.hpp"


Acao::Acao(tipoAcao tipoDaAcao, Combatente* alvo) :
	tipoDeAcao(tipoDaAcao),
	alvoDaAcao(alvo)
{
	realizarAcao();
}

void Acao::realizarAcao()
{
	switch (tipoDeAcao) {
	case tipoAcao::ESPADA :
		atacarComEspada();
		break;
	case tipoAcao::MACHADO :
		atacarComMachado();
		break;
	case tipoAcao::ESCUDO :
		defenderSeComEscudo();
		break:
	case tipoAcao
	}
}

void Acao::atacarComEspada()
{
	unsigned short int acerto_dado = 10;
	unsigned short int dano_dado = 10;

	atacar(acerto_dano, dado_dano);
}

void Acao::atacarComMachado()
{
	unsigned short int acerto_dado = 8;
	unsigned short int dano_dado = 12;

	atacar(acerto_dano, dado_dano);
}

void Acao::defenderSeComEscudo()
{
	unsigned short int dado_sobrevida_escudo = 6;
	sobrevida = dadinho.rolar(dado_sobrevida_escudo);

	alvoDaAcao->ganharSobrevida(sobrevida);
}

void Acao::focarEmDesviar()
{
	unsigned short int dado_desvio = 3;
	aumentoDeDefesa = dadinho.rolar(dado_desvio);

	alvoDaAcao
}

void Acao::atacar(unsigned short int dadoAcerto, unsigned short int dadoDano)
{
	if (dadoAcerto > 0)
	{
		unsigned short int acerto = 0;
		acerto = dadinho.rolar(dadoAcerto);
	}
	
	if (acerto > armadura)
	{
		unsigned short int dano = 0;

		if (dadoDano > 0)
		{
			dano = dadinho.rolar(dadoDano);
			alvoDaAcao->receberDano(dano);
		}
	}
}
