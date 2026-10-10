#include<stdio.h>
int main(){
long long num;
int product = 1;
printf("Enter a number: ");
scanf("%lld", &num);

long long temp = num;
if (temp < 0) temp = -temp;
if (temp == 0) product = 0;
while (temp != 0){
    product *= (temp % 10);
    temp /= 10;
}
printf("Product of digits %lld = %d");
return 0;

}