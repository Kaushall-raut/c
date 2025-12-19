#include<stdio.h>
#include<conio.h>

void main(){
int a=10;
int *ptr;     //pointer ka naam hai ptr

ptr=&a;
printf("%d",*ptr);   // *ptr= se value dega or ptr and &ptr  returns the memory address of the variable

}