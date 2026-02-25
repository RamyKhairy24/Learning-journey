#include <stdio.h>

int main(){


int basic[10];
int even[10];
int odd[10];    
int i;
int remainder;

printf("please enter an array of number\n");

for(i=0;i<10;i++){
    scanf("%d",&basic[i]);
}


for(i=0;i<10;i++){
remainder = basic[i] % 10;
}
for(i=0;i<10;i++){
if(remainder>0){
scanf("%d",&odd[i]);
}


else{
    for(i=0;i<10;i++){
        scanf("%d",&even[i]);
    }
}


}


for(i=0;i<10;i++){
printf("the odd array is equal to:%d\n",odd[i]);

}

for(i=0;i<10;i++){
    printf("the even array is equal to:%d\n",even[i]);
}







}