#include<stdio.h>
int main(){
long long num, reversed = 0;

printf("Enter a number: ");
scanf("%lld", &num);

long long temp = num;
while (temp != 0){
    int digit = temp % 10;
    reversed = reversed * 10 + digit;
    temp /= 10;
}

printf("Reversed number = %lld\n", reversed);
return 0;

}