#include<stdio.h>
#include<stdlib.h>


int main(){

int n,i;

int *ptr;

printf("enter a number to dynamicly allocate the size : ");
scanf("%d",&n);

ptr=(int*) malloc(n * sizeof(int));


if(ptr==NULL){
    printf("pointer is empty");
    return 1;
}

for(i=0;i<n;i++){
    ptr[i]=i+1;
}

for(i=0;i<n;i++){

    printf("%d",ptr[i]);
    printf("\n");
}

free(ptr);
return 0 ;

}