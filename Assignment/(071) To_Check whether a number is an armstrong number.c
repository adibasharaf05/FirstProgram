#include<stdio.h>
int main() {
    int num, originalNum, remainder;
    long long result = 0;
    int nDigits = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);
    originalNum = num;

    for(int temp = num; temp != 0; temp /= 10){
    nDigits++;
    }
    for(int temp = num; temp != 0; temp /= 10){
        remainder = temp % 10;
        long long power = 1;
        for(int i = 0; i < nDigits; i++){
            power *= remainder;
        }
        result += power; 
    }
    if(result == originalNum)
    printf("%d is an Armstrong number.\n", originalNum);
    else
    printf("%d is an Armstrong number. \n", originalNum);

    return 0;
}
