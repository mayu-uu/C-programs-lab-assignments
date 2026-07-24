#include <stdio.h>
#include <cstdlib>
#include <climits>

int main(){
	int n;
	printf("give size of the array: \n");
	scanf("%d", &n);
	int *arr=(int  *)calloc(n, sizeof(int));
	int max=INT_MIN;
	int min=INT_MAX;
	for(int i=0; i<n; i++){
		int e;
		scanf("%d", &e);
		arr[i]=e;
		if(e>max){
			max=e;
		}
		if(e<min){
			min=e;
		}
	}
	printf("%d", (max-min));
	return 0;
}