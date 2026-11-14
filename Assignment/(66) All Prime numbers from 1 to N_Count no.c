#include<stdio.h>
int main(){
int n, count = 0;
printf("Enter N: ");
scanf("%d", &n);

printf("prime Numbers from 1 to %d are:\n", n);
for (int i = 2; i <= n; i++){
int isPrime = 1;
for (int j = 2; j <= i / 2; j++ ){
    if (i % j == 0){
        isPrime = 0;
        break;
    }
}
if (isPrime){
    printf("%d ", i);
    count++;
}
}
 printf("Total prime numbers count: %d\n", count);
 return 0;
 

}