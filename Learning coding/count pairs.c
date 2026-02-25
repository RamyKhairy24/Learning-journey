#include <stdio.h>
int main(){

int n;
int s;

printf("Enter the number of elemnts\n");
scanf("%d",&n);

int arr[n];

printf("enter the elements of the array\n");

for(int i=0; i<n; i++){

scanf("%d",&arr[i]);


}


printf("enter the target sum\n");

scanf("%d",&s);
int count = 0;

for(int i=0; i<n; i++){
    for(int j=0; j<n;j++){
        if (arr[i] + arr[j] == s)
        count++;
    }

}
}