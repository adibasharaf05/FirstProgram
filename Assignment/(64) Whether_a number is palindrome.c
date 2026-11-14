#include<stdio.h>
int main(){
    long long num, reversed = 0;
    printf("Enter a number: ");
    scanf("%lld", &num);

    long long temp = num;
    while (temp > 0){
        reversed = reversed * 10 + (temp % 10);
        temp /= 10;
    }
if (num == reversed) {
    printf("%lld is a palindrome", num);
} else {
    ("%lld is not a palindreome", num);
}
    return 0;
}