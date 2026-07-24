#include <stdio.h>

int main(){
	int count_of_positives=0;
	int count_of_negatives=0;
	int count_of_zeros=0;
	for(int i=0; i<100; i++){
		int number;
		scanf("%d", &number);
		if(number>0){
			count_of_positives++;
		}
		if(number<0){
			count_of_negatives++;
		}
		if(number==0){
			count_of_zeros++;
		}
	}
	printf("%d %d %d ", count_of_positives, count_of_negatives, count_of_zeros);
	return 0;
}