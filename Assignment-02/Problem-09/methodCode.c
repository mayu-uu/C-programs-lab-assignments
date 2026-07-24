#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int char_to_val(char c){
	if(c>='A' && c<='F'){
		return c-'A'+10;
	}
	if(c>='0' && c<='9'){
		return c-'0';
	}else{
		return -1;
	}
}

char val_to_char(int n){
	if(n>=0 && n<=9){
		return n+'0';
	}
	if(n>=10 && n<=15){
		return n-10+'A';
	}else{
		return -1;
	}
}

int to_decimal(char *input_number, int input_base){
	int len=strlen(input_number);
	int number=0;
	int exponent=1;
	for(int i=len-1; i>=0; i--){
		int digit=char_to_val(input_number[i]);
		number+=digit*exponent;
		exponent*=input_base;
	}
	return number;
}

char *to_other_base(int n, int output_base, int num_digit){
	char *opnum=(char *)calloc(num_digit, sizeof(char));
	int i=num_digit-1;
	while(n>0){
		opnum[i]=val_to_char(n%output_base);
		n/=output_base;
		i--;
	}
	return opnum;
}

int main(){
	//1 -> binary 2-> decimal 3-> octal 4-> hexadecimal
	int bases[4]={2, 10, 8, 16};
	int input_base;
	scanf("%d", &input_base);
	char input_number[1024];
	scanf("%s", input_number);
	int output_base;
	scanf("%d", &output_base);
	int n=to_decimal(input_number, input_base);
	int k=n;
	int num_digit=0;
	while(k>0){
		k/=output_base;
		num_digit++;
	}
	char *output_number;
	output_number=to_other_base(n, output_base, num_digit);
	for(int i=0; i<num_digit; i++){
		printf("%c", output_number[i]);
	}
	free(output_number);
}