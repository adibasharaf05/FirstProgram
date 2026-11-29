#include<stdio.h>
int main(){
long long num;
int sum = 0 ;
printf("Enter a number: ");
scanf("%lld", num);

long long temp = num;
if (temp < 0) temp = -temp;

while (temp != 0){
    sum += temp % 10;
    temp /= 10;
}
printf("Sum of digits = %d\n", sum);
return 0;



}