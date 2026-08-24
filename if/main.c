#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	int hora ;
	 
	 printf(" Digite a hora :");
	 scanf("%d", &hora);
	 
	 if (hora < 12){
	 	printf(" Bom dia \n");
	 } 
	 
	 else if(hora >= 12 && hora < 18) {
	 	printf(" Boa tarde \n");
	 }
	
	else {
		printf(" Boa noite \n ");
	}
	return 0;
}