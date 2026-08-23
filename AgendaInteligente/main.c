

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define MAX 500

typedef struct {

	int codigo;

	char titulo[60];
	char descricao[250];
	char categoria[30];
	char prioridade[15];
	char data[11];
	char hora[6];
	char local[80];
	char status[20];
	char observacao[200];
	char dataCadastro[11];
	char horaCadastro[9];

} Compromisso;

/* Vetor de compromissos */
Compromisso agenda[MAX];

/* Variáveis globais */
int total = 0;
int proximoCodigo = 1;




void cadastrar();
void listar();
void pesquisar();
void pesquisarCodigo();
void pesquisarTitulo();
void pesquisarData();
void alterar();
void excluir();
void listar();

void limparTela();
void pausar();

void limparTela() {

#ifdef _WIN32
	system("cls");
#else
	system("clear");
#endif

}

void pausar() {

	printf("\n");
	system("pause");

}
void pesquisar() {

	int opcao;

	printf("\n=====================================\n");
	printf("          PESQUISAR\n");
	printf("=====================================\n");

	printf("1 - Por Codigo\n");
	printf("2 - Por Titulo\n");
	printf("3 - Por Data\n");
	printf("0 - Voltar\n");

	printf("\nEscolha: ");
	scanf("%d",&opcao);

	switch(opcao) {

		case 1:
			pesquisarCodigo();
			break;

		case 2:
			pesquisarTitulo();
			break;

		case 3:
			pesquisarData();
			break;

		case 0:
			break;

		default:
			printf("\nOpcao invalida!\n");

	}

}


void alterar() {

	printf("\n=================================\n");
	printf(" Funcao ALTERAR em desenvolvimento.");
	printf("\n=================================\n");

}

void excluir() {

	printf("\n=================================\n");
	printf(" Funcao EXCLUIR em desenvolvimento.");
	printf("\n=================================\n");

}

void pesquisar();

void pesquisarCodigo() {

	int codigo;
	int i;
	int encontrado = 0;

	printf("\nDigite o codigo: ");

	scanf("%d",&codigo);


	for(i=0; i<total; i++) {

		if(agenda[i].codigo == codigo) {

			printf("\n=====================================\n");
			//  }
			printf("Codigo: %d\n",agenda[i].codigo);

			printf("Titulo: %s\n",agenda[i].titulo);

			printf("Data: %s\n",agenda[i].data);

			printf("Hora: %s\n",agenda[i].hora);

			printf("Local: %s\n",agenda[i].local);

			encontrado = 1;

			break;

		}
	}


	if(!encontrado) {

		printf("\nCompromisso nao encontrado.\n");



	}


}
//void excluir();



void pesquisarTitulo() {

	printf("\nPesquisa por titulo em desenvolvimento.\n");

}

void pesquisarData() {

	printf("\nPesquisa por data em desenvolvimento.\n");

}


int main() {

	int opcao;

	do {

		limparTela();

		printf("\n=========================================\n");
		printf("      AGENDA INTELIGENTE PROFESSIONAL");
		printf("\n=========================================\n");

		printf("1 - Novo Compromisso\n");
		printf("2 - Listar Compromissos\n");
		printf("3 - Pesquisar\n");
		printf("4 - Alterar\n");
		printf("5 - Excluir\n");
		printf("0 - Sair\n");

		printf("\nEscolha uma opcao: ");
		scanf("%d",&opcao);

		switch(opcao) {

			case 1:

				cadastrar();
				break;

			case 2:

				listar();
				break;

			case 3:

				pesquisar();
				break;

			case 4:

				alterar();
				break;

			case 5:

				excluir();
				break;

			case 0:

				printf("\nEncerrando o sistema...\n");
				break;

			default:

				printf("\nOpcao invalida!\n");
				pausar();

		}

	} while(opcao!=0);

	return 0;

}

void cadastrar() {

	if(total >= MAX) {

		printf("\nLimite de compromissos atingido!\n");
		pausar();
		return;

	}

	time_t t;
	struct tm *info;

	t = time(NULL);
	info = localtime(&t);

	agenda[total].codigo = proximoCodigo++;

	printf("\n============================================\n");
	printf("         NOVO COMPROMISSO");
	printf("\n============================================\n");

	printf("Titulo: ");
	scanf(" %[^\n]", agenda[total].titulo);

	printf("Descricao: ");
	scanf(" %[^\n]", agenda[total].descricao);

	printf("Categoria: ");
	scanf(" %[^\n]", agenda[total].categoria);

	printf("Prioridade (Alta/Media/Baixa): ");
	scanf(" %[^\n]", agenda[total].prioridade);

	printf("Data (dd/mm/aaaa): ");
	scanf("%10s", agenda[total].data);

	printf("Hora (hh:mm): ");
	scanf("%5s", agenda[total].hora);

	printf("Local: ");
	scanf(" %[^\n]", agenda[total].local);

	printf("Observacao: ");
	scanf(" %[^\n]", agenda[total].observacao);

	strcpy(agenda[total].status, "Pendente");

	strftime(
	    agenda[total].dataCadastro,
	    sizeof(agenda[total].dataCadastro),
	    "%d/%m/%Y",
	    info
	);

	strftime(
	    agenda[total].horaCadastro,
	    sizeof(agenda[total].horaCadastro),
	    "%H:%M:%S",
	    info
	);

	total++;

	printf("\n============================================\n");
	printf("Compromisso cadastrado com sucesso!\n");
	printf("Codigo gerado: %d\n", agenda[total-1].codigo);
	printf("============================================\n");

	pausar();

}

//XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX
void listar() {

	int i;

	limparTela();

	if(total == 0) {

		printf("\n============================================\n");
		printf("      NENHUM COMPROMISSO CADASTRADO");
		printf("\n============================================\n");

		pausar();
		return;

	}

	printf("\n============================================================\n");
	printf("              LISTA DE COMPROMISSOS");
	printf("\n============================================================\n");

	for(i = 0; i < total; i++) {

		printf("\n------------------------------------------------------------\n");

		printf("Codigo.............: %d\n", agenda[i].codigo);

		printf("Titulo.............: %s\n", agenda[i].titulo);

		printf("Descricao..........: %s\n", agenda[i].descricao);

		printf("Categoria..........: %s\n", agenda[i].categoria);

		printf("Prioridade.........: %s\n", agenda[i].prioridade);

		printf("Data...............: %s\n", agenda[i].data);

		printf("Hora...............: %s\n", agenda[i].hora);

		printf("Local..............: %s\n", agenda[i].local);

		printf("Status.............: %s\n", agenda[i].status);

		printf("Observacao.........: %s\n", agenda[i].observacao);

		printf("Data Cadastro......: %s\n", agenda[i].dataCadastro);

		printf("Hora Cadastro......: %s\n", agenda[i].horaCadastro);

	}

	printf("\n============================================================\n");

	printf("Total de compromissos: %d\n", total);

	pausar();

}



