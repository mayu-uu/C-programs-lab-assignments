#include <stdio.h>
#include <cstdlib>

int main(){
	printf("input matrix 1: \n");
	int **m1=(int **)calloc(3, sizeof(int *));
	for(int i=0; i<3; i++){
		m1[i]=(int *)calloc(3, sizeof(int));
	}
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){
			int e;
			scanf("%d", &e);
			m1[i][j]=e;
		}
	}
	int **m2=(int **)calloc(3, sizeof(int *));
	for(int i=0; i<3; i++){
		m2[i]=(int *)calloc(3, sizeof(int));
	}
	printf("input matrix 2: \n");
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){
			int e;
			scanf("%d", &e);
			m2[i][j]=e;
		}
	}
	printf("sum of m1 and m2: \n");
	int **m3=(int **)calloc(3, sizeof(int *));
	for(int i=0; i<3; i++){
		m3[i]=(int *)calloc(3, sizeof(int));
	}
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){
			m3[i][j]=m1[i][j]+m2[i][j];
			printf("%d ", m3[i][j]);
		}
		printf("\n");
	}
	printf("difference of m1 and m2: \n");
	int **m4=(int **)calloc(3, sizeof(int *));
	for(int i=0; i<3; i++){
		m4[i]=(int *)calloc(3, sizeof(int));
	}
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){
			m4[i][j]=m1[i][j]-m2[i][j];
			printf("%d ", m4[i][j]);
		}
		printf("\n");
	}
	printf("multiplication of m1 and m2: \n");
	int **m5=(int **)calloc(3, sizeof(int *));
	for(int i=0; i<3; i++){
		m5[i]=(int *)calloc(3, sizeof(int));
	}
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){
			for(int k=0; k<3; k++){
				m5[i][j]+=m1[i][k]*m2[k][j];
			}
			printf("%d ", m5[i][j]);
		}
		printf("\n");
	}
	return 0;
}