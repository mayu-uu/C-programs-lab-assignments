#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define Maximum_Term 10000

double ln_series(double y){
	double sum=0.0;
	double term=(y-1.0)/(y+1.0);
	double term_sq=term*term;
	int magnitude=1;
	int i=1;
	double coeff=1.0;
	while(i<=Maximum_Term){
		sum+=term/coeff;
		term*=term_sq;
		coeff+=2.0;
		i++;
		if(fabs(term/coeff)<1e-12){
			break;
		}
	}
	return 2*sum;
}

double ln_base_b_a(double a, double b){
	double ln_series_of_base=ln_series(b);
	double ln_series_of_exponent=ln_series(a);
	double ln_b_a=ln_series_of_exponent/ln_series_of_base;
	return ln_b_a;
}

int main(){
	double input_base;
	scanf("%lf", &input_base);
	if(input_base<=0 || input_base==1){
		perror("invalid base");
		return -1;
	}
	double num;
	scanf("%lf", &num);
	if(num<=0){
		perror("Invalid exponent");
		return -1;
	}
	double ans=ln_base_b_a(num, input_base);
	printf("%lf", ans);
	return 0;
}