#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(){
    float A, B, C, calculo, negativo, positivo, A2, B2, C2, raio1, raio2, raios, pouso;
	printf("--- ATIVIDADE GIROTTO ---\n");
    printf("Escolha um dos programas:\n");

    int decisao;
    while (decisao != 5){
	    printf("1 - atividade 1\n");
	    printf("2 - atividade 2\n");
	    printf("3 - atividade 3\n");
	    printf("4 - atividade 4\n");
	    printf("5 - finalizar\n");
	    scanf("%i", &decisao);
		if (decisao == 1){
			printf("escreva os valores a, b e c\n");
			scanf("%f", &A);
			scanf("%f", &B);
			scanf("%f", &C);
			calculo=sqrt((B*B)-4*A*C);
			negativo= (-B-calculo)/(2*A);
			positivo= (-B+calculo)/(2*A);
			printf("raiz x1: %.2f\nraiz x2: %.2f\n", positivo, negativo);
		}
		else if (decisao == 2){
			printf("escreva o valor de x");
			scanf("%f", &A);
			calculo=8/(2-A);
			printf("o valor de f(x): %.2f\n", calculo);
		}
		else if (decisao == 3){
			printf("digite as coordenadas (x, y e z) da esfera 1\n");
			scanf("%f", &A);
			scanf("%f", &B);
			scanf("%f", &C);
			printf("digite as coordenadas (x, y e z) da esfera 2\n");
			scanf("%f", &A2);
			scanf("%f", &B2);
			scanf("%f", &C2);
			printf("digite o valor do raio da esfera 1\n");
			scanf("%f", &raio1);
			printf("digite o valor do raio da esfera 2\n");
			scanf("%f", &raio2);
			calculo=((A-A2)*(A-A2))+((B-B2)*(B-B2))+((C-C2)*(C-C2));
			calculo=sqrt(calculo);
			raios= raio1+raio2;
			printf("a distancia entre as esferas e: %.2f\n", calculo-raios);
			if (calculo == raios){
				printf("As esferas estao se tocando\n");
			}
			else if (calculo > raios){
				printf("As esferas nao estao se tocando\n");
			}
			else{
				printf("As esferas ja colidiram, ou o valores estão errados\n");
			}
			
		}
		else if (decisao == 4){
			printf("digite as coordenadas (x e y) do drone\n");
			scanf("%f", &A);
			scanf("%f", &B);
			while (pouso!=1){
				if (A>=4&&A<=14){
					if(B>=4&&B<=10){
						printf("o drone pode polsar ai\n");
						pouso=1;
					}

				}
				else if (A>=16&&A<=26){
						if(B>=4&&B<=10){
						printf("o drone pode polsar ai\n");
						pouso=1;
					}
				}
				else{
					printf("o drone não pode polsar ai\n");
					pouso=1;
				}
			}
		}
		else if (decisao == 5){
			printf("saindo do programa . . .");
			break;
		}
		else{
			printf("mal usuario! Escreva um numero valido!");
		}	
	}
    return 0;
}