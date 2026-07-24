#include <stdio.h>

int main(){
	int n; //input variable
	scanf("%d", &n); //taking input
	int s=0;
	for(int i=1; i<=n; i++){
		s+=(n/i)*i;
	}
	printf("%d", s);
	return 0;
}