#include <stdio.h>

int main(){
	int t=1; //variable to store the i-th factorial
	int n; //input variable
	scanf("%d", &n); //taking the input
	int s=0; //variable to store the summation
	for(int i=1; i<=n; i++){
		s+=t;
		t*=i;
	}
	printf("%d", s);
	return 0;
}