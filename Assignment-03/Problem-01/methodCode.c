#include <stdio.h>
#include <stdlib.h>

int main(){
	int size_of_array;
	scanf("%d", &size_of_array);
	int *input_arr=(int *)malloc(size_of_array*sizeof(int));
	for(int i=0; i<size_of_array; i++){
		int e;
		scanf("%d", &e);
		input_arr[i]=e;
	}
	int st=0;
	int end=size_of_array-1;
	while(st<=end){
		int x=input_arr[st];
		input_arr[st]=input_arr[end];
		input_arr[end]=input_arr[st];
		end--;
		st++;
	}
	for(int i=0; i<size_of_array; i++){
		printf("%d ", input_arr[i]);
	}
	return 0;
}