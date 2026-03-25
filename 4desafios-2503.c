#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "Portuguese");
	int decisao=0;
	float x, y, z, calc;
	int cont, cont2, digitos, a, b;
	
	printf("Qual desafio quer ver primeiro?\n");
    printf("1- Desafio do FETUCCINE\n");//acho q ta certo
    printf("2- Diamante\n");//feito
    printf("3- desafio do número de Armstrong\n");// ta feito
    printf("4- número descrente e decrescente\n");// feito
    printf("5- sair do programa \n");// ja ta feito
    scanf("%i", &decisao);
    
	while (decisao!=5){
		if (decisao==1){
			printf("Digite os 2 valores\n");
			scanf("%f", &x);
			scanf("%f", &y);
			cont=10;
			for (cont2=3;cont2<=cont;cont2++){
				calc=cont2%2;
				if (calc==0){
					//termo 1-impa
					z=x+y;
					printf("%.2f\n", z);
				}
				else{
					//termo 2-par
					z=x-y;
					printf("%.2f\n", z);
					
				}
			printf("%.2f\n", z);
			x=y;
			y=z;
			}
			//troca de valores aaaaaa
			
		}
		else if (decisao==2){
			printf("Digite a altura do diamante");
			scanf("%i", &a);
			for(cont = 1; cont <= a; cont++) {
        		for(digitos = 1; digitos <= a - cont; digitos++)
            		printf(" ");
   				for(b = 1; b <= 2*cont - 1; b++)
            		printf("*");
		        printf("\n");
		    }
		
		    for(cont = a-1; cont >= 1; cont--) {
		        for(digitos = 1; digitos <= a - cont; digitos++)
		            printf(" ");
		        for(b = 1; b <= 2*cont - 1; b++)
		            printf("*");
		        printf("\n");
		    }

			
			/*
			CREDITOS:
			https://www.wscubetech.com/resources/c-programming/programs/diamond-pattern
			Código com adaptações*/ 
		}
		else if (decisao==3){
			printf("Digite o numero:\n");
			scanf("%i", &cont);
			digitos= 0;
			a=1;
			x=cont;
			while (cont!=0){
				a= cont%10;
				digitos= (a*a*a)+digitos;
				cont=cont/10;
			}
			
			printf("%i\n", digitos);
			if (x==digitos){
				printf("É um número de Armstrong\n");
			}
			else{
				printf("Não é um número de Armstrong\n");
			}
		}
		else if (decisao==4){
			printf("Digite o numero:\n");
			scanf("%i", &cont);
			printf(" %i |", cont);
			if (cont>1){
				while(cont!=1){
					cont-=1;					
					printf(" %i |", cont);
					
				}
			}
			else if (cont<1){
				while(cont!=1){
					cont=cont+1;					
					printf(" %i |", cont);
					
				}
			}
			else{
				printf("1");
			}
			
		}
		else if (decisao==5){
			printf("Saindo do programa . . .\n");
			break;
		}
		printf("oque quer fazer?\n");
	    printf("1- Desafio do FETUCCINE\n");
	    printf("2- Diamante\n");
	    printf("3- desafio do número de Armstrong\n");
	    printf("4- número descrente e decrescente\n");
	    printf("5- sair do programa \n");
	    scanf("%i", &decisao);
	}
    
    return 0;
}