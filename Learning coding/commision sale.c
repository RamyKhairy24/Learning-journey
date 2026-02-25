#include <stdio.h>

int main(){
 float s;
 float c;

 printf("please enter the sales\n");
 scanf("%f",&s);

if(s <= 500){
    c = s * 0.02;

    printf("the commision is equal to =%f\n",c);

}
else if(s >500 && s <= 5000){
    c = s * 0.05;

    printf("the commision is equal to =%f\n",c);
}

else{
    c = s * 0.07;
    
    printf("the commision is equal to =%f\n",c);
}


}