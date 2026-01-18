#include<stdio.h>
int main(){
    int x,sum;
    x = 1;
    loop:
    if(x%2 != 0)
    printf("%d\n",x);
    x = x+1;
    if(x<9)
    goto loop;
    printf("%d\n",x);
}