#include <stdio.h>
#include <climits>

int main(){
	int max=INT_MIN;
	for(int i=0; i<5; i++){
		int total_marks=0;
		printf("%d", i+1);
		//taking input of i-th students marks
		for(int j=0; j<5; j++){
			int e;
			scanf("%d", &e);
			total_marks+=e;
		}
		if(max<total_marks){
			max=total_marks;
		}
		//total marks
		printf("%d", i+1);
		printf("th student is: ");
		printf("%d\n", total_marks);
	}
	printf("highest total marks is: ");
	printf("%d", max);
	return 0;
}