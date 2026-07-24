#include <stdio.h>
#include <math.h>

int main(){
    ll n;
    printf("input number: ");
    scanf("%lld", &n);
    ll ans=0;
    ll exp=1;
    while(n>0){
        int rem=n%8;
        ans+=exp*rem;
        exp*=10;
        n/=8;
    }
    printf("%lld\nOctal converted number: ", ans);
}