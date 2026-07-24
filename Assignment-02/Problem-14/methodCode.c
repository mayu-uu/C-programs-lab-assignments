#include <stdio.h>

int sum_of_digit_squares(int n){
	int sum=0;
	while(n>0){
		sum+=(n%10)*(n%10);
		n/=10;
	}
	return sum;
}

int is_happy(int n){
	int sl=sum_of_digit_squares(n);
	int fs=sum_of_digit_squares(sum_of_digit_squares(n));
	while(fs!=sl){
		sl=sum_of_digit_squares(sl);
		fs=sum_of_digit_squares(sum_of_digit_squares(fs));
	}
	return sl==1;
}

int main(){
	int count=0;
	int num=1;
	while(count<10){
		if(is_happy(num)){
			printf("%d ", num);
			count++;
		}
		num++;
	}
	return 0;
}