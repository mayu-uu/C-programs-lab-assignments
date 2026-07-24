#include <stdio.h>
#include <cstdlib>

int main(){
	int n;
	printf("give size of the matrix: \n");
	scanf("%d", &n);
	printf("input matrix 1: \n");
	int **m1=(int **)calloc(n, sizeof(int *));
	for(int i=0; i<n; i++){
		m1[i]=(int *)calloc(n, sizeof(int));
	}
	for(int i=0; i<n; i++){
		for(int j=0; j<n; j++){
			int e;
			scanf("%d", &e);
			m1[i][j]=e;
		}
	}
	int **m2 = (int **)calloc(n, sizeof(int *)); 
    for(int i = 0; i < n; i++){                 
        m2[i] = (int *)calloc(n, sizeof(int));
    }
    for(int i = 0; i < n; i++){ 
        for(int j = 0; j < n; j++){
            m2[j][i] = m1[i][j];
        }
    }
    printf("transposed matrix: \n");
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            printf("%d ", m2[i][j]);
        }
        printf("\n");
    }
    return 0;
}