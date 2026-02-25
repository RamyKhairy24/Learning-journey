#include <stdio.h>

int main(){
int num;
int count = 0;

printf("please enter a number:\n");

scanf("%d",&num);


if(num=0){
    count =1;
}
else{
while(count!=0){
num / 10;
count++;
}
}
printf("the count is =%d\n",count);
}
