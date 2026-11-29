#include<stdio.h>
int main(){
int base, exponent;
long long result = 1;
printf("Enter base: " );
scanf("%d", &base);
printf("Enter exponent: ");
scanf("%d", &exponent);
for (int i = 0; i < exponent; i++){
    result *= base;
}
printf("Result = %lld\n", result);
return 0;
}