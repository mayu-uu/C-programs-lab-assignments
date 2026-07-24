#include <stdio.h>

int ifArmstrong(int n){
	int k=n;
	int sum=0;
	while(k>0){
		sum+=(k%10)*(k%10)*(k%10);
		k/=10;
	}
	if(sum==n){
		return 1;
	}else{
		return 0;
	}
}

int main(){
	for(int i=1; i<=500; i++){
		if(ifArmstrong(i)){
			printf("%d ", i);
		}
	}
}