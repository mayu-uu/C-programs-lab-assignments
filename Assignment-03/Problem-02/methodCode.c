#include <stdio.h>
#include <cstdlib>
#include <climits>

int main(){
	int n;
	printf("give size of the array: \n");
	scanf("%d", &n);
	int *arr=(int  *)calloc(n, sizeof(int));
	printf("input array is: \n");
	int max=INT_MIN;
	for(int i=0; i<n; i++){
		int e;
		scanf("%d", &e);
		arr[i]=e;
		if(e>max){
			max=e;
		}
	}
	int *freq=(int *)calloc(2*abs(max)+2, sizeof(int));
	long long *non_dup=(long long *)calloc(n, sizeof(long long));
	for(int i=0; i<n; i++){
		non_dup[i]=LLONG_MIN;
	}
	int c=0;
	for(int i=0; i<n; i++){
		if(arr[i]<0){
			freq[arr[i]+max+1]++;
			if(freq[arr[i]+max+1]==1){
				non_dup[i]=arr[i];
				c++;
			}
		}else{
			freq[arr[i]]++;
			if(freq[arr[i]]==1){
				non_dup[i]=arr[i];
				c++;
			}
		}
	}
	printf("array without duplicates: \n");
	for(int i=0; i<n; i++){
		if(non_dup[i]!=LLONG_MIN) printf("%d ", non_dup[i]);
	}
	printf("\n");
	int st=0;
	int end=n-1;
	while(st<=end){
		long long x=non_dup[st];
		long long y=non_dup[end];
		non_dup[st]=y;
		non_dup[end]=x;
		st++;
		end--;
	}
	printf("reversed array without duplicates: \n");
	for(int i=0; i<n; i++){
		if(non_dup[i]!=LLONG_MIN) printf("%ld ", non_dup[i]);
	}
	return 0;
}