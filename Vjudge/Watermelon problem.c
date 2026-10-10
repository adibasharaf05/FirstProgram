#include<stdio.h>
int main(){
int w;
if(scanf ("%d", &w) == 0) {
if (w > 2 && w % 2 == 0){
    printf("YES");
} else {
    printf("NO");
}

}

return 0;

}