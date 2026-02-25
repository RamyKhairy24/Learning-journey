#include <stdio.h>

int main(){
 int num;
int originalnum;

int reversed =0;

int remainder;


printf("pleasee enter a number\n");
scanf("%d",&num);
originalnum = num;
while(num !=0){

remainder = num % 10;
reversed = reversed * 10 +remainder;
 num /=10;

}

if(originalnum==reversed){
    printf("this number is palindrome\n");

}
else{
    printf("this number is not palindrome\n");
}













}