#include <stdio.h>

int main(){

int x;
int y;
int p;
int i;
int l;

printf("please enter the number you want the multiplcation table for\n");

scanf("%d", &x);

printf("please enter the limit\n"),

scanf("%d", &l);

for(i=1; i<=l; i++){
 
    p = x*i;

    printf("%d\n\n",p);

}


}