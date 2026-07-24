#include <stdio.h>
#include <cstdlib>
#include <climits>

int main(){
	int n=10;
	int *arr=(int  *)calloc(10, sizeof(int));
	printf("input array: \n");
	for(int i=0; i<n; i++){
		int e;
		scanf("%d", &e);
		arr[i]=e;
	}
	for(int i=0; i<n; i++){
		for(int j=i+1; j<n; j++){
			if(arr[i]>=arr[j]){
				int x=arr[i];
				int y=arr[j];
				arr[i]=y;
				arr[j]=x;
			}
		}
	}
	printf("array in ascending order: \n");
	for(int i=0; i<n; i++){
		printf("%d ", arr[i]);
	}
}