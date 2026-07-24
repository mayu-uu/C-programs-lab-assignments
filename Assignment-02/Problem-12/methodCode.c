#include <stdio.h>

int main(){
	int n;
	scanf("%d", &n);
	int prev1=0;
	int prev2=1;
	printf("%d %d ", prev1, prev2);
	for(int i=0; i<n-2; i++){
		int next_term=prev1+prev2;
		printf("%d ", next_term);
		prev1=prev2;
		prev2=next_term;
	}
}